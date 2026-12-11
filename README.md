# cpt — CP Tracker

> Pelacak progres *competitive programming* (CP) berbasis folder dan CLI. `cpt` membaca folder solusimu, memverifikasi soal yang sudah AC (*Accepted*), menganalisis kemampuanmu, lalu menyarankan soal harian yang sesuai level dan kebutuhanmu. AI bisa dipakai secara opsional untuk memilih dan menjelaskan rekomendasi.

Dibuat untuk orang yang bisa dan akan *ngoding*: tanpa GUI, semua data berupa file teks lokal, ramah git.

---

## Daftar Isi

1. [Konsep](#konsep)
2. [Prinsip Desain](#prinsip-desain)
3. [Struktur Folder](#struktur-folder)
4. [Konfigurasi](#konfigurasi-cpttoml)
5. [Perintah CLI](#perintah-cli)
6. [Alur Kerja Harian](#alur-kerja-harian)
7. [Sumber Data](#sumber-data)
8. [Model Data](#model-data)
9. [Analisis Kemampuan](#analisis-kemampuan)
10. [Algoritma Rekomendasi](#algoritma-rekomendasi)
11. [Mode Fokus](#mode-fokus)
12. [Integrasi AI](#integrasi-ai)
13. [Arsitektur Kode](#arsitektur-kode)
14. [Roadmap](#roadmap)
15. [Stack](#stack)
16. [Risiko & Catatan](#risiko--catatan)

---

## Konsep

1. Kamu menyimpan solusi CP di satu folder dengan penamaan konsisten, misalnya `cf/1950A.cpp`.
2. `cpt sync` memindai folder, mencocokkan dengan data API Codeforces, dan menyimpan hasilnya sebagai data terstruktur.
3. `cpt` menghitung level dan kelemahanmu per topik (*tag*).
4. `cpt daily` menyaring kandidat soal, lalu (opsional) AI memilih dan menjelaskan 3 soal untuk hari itu.
5. Setiap soal selesai dicatat beserta catatan kegagalanmu, dan catatan inilah yang menjadi **memori** bagi AI.

---

## Prinsip Desain

| Prinsip | Penjelasan |
|---|---|
| **Data yang pasti diurus kode, penilaian diurus AI** | Status AC, *rating*, *tag*, statistik, dan penyaringan kandidat dihitung oleh kode. AI hanya memilih dari kandidat yang sudah valid dan menjelaskan alasannya. |
| ***Offline-first*** | Semua data disimpan lokal. Internet hanya dipakai saat `sync`. |
| **Satu *adapter* per platform** | Jika API Codeforces atau halaman TLX berubah, cukup *adapter*-nya yang diperbaiki. |
| **Data mesin terpisah dari tampilan manusia** | `solved.jsonl` untuk program, `README.md` dibuat otomatis untuk dibaca manusia. |
| **AI tidak boleh mengarang** | Keluaran AI divalidasi; ID soal di luar daftar kandidat ditolak. |
| **`AGENTS.md` sebagai sumber instruksi tunggal** | Semua *agent* CLI membaca instruksi yang sama. |

---

## Struktur Folder

```
cp/                         ← folder kerja CP milikmu (repo git)
├── cpt.toml                ← konfigurasi
├── AGENTS.md               ← instruksi untuk agent AI (sumber utama)
├── CLAUDE.md               ← berisi satu baris: @AGENTS.md
├── README.md               ← DIBUAT OTOMATIS: statistik & progres
├── templates/
│   └── main.cpp            ← template solusi
├── cf/                     ← solusi Codeforces
│   ├── 1950A.cpp
│   └── 1951B.cpp
├── tlx/                    ← solusi TLX
│   └── <slug-soal>.cpp
├── contests/               ← solusi kontes non-platform
├── leetcode/               ← solusi LeetCode
└── .cptrack/               ← data internal cpt
    ├── solved.jsonl        ← riwayat soal selesai (sumber kebenaran)
    ├── attempts.jsonl      ← riwayat submission dari API
    ├── problems.json       ← cache seluruh soal Codeforces
    ├── notes.md            ← memori: catatan kegagalan & pola kebiasaan
    ├── stats.json          ← hasil analisis terakhir
    ├── candidates.json     ← kandidat soal untuk AI
    └── daily/
        └── 2026-12-11.md   ← rekomendasi harian + alasannya
```

**Folder di luar aturan `cf/` & `tlx/`** (tidak dipindai `cpt`):

- `contests/` — solusi kontes non-platform (Schematics, CPC16, Gemagema, Gunadarma, Anforcom, Match).
- `leetcode/` — solusi LeetCode, penamaan bebas.

**Folder opsional** (tidak ada di repo sampai dibutuhkan): `problems/<id>/` untuk `statement.md` dan `tests/` (`1.in`, `1.out`). Buat manual atau biarkan `cpt` membuatnya saat `cpt test` / `cpt hint` dipakai.

**Tidak ikut ke git** (lihat `.gitignore`): artefak build (`*.exe`, `*.bin`), `.cph/`, cache `.cptrack/problems.json`, `.cptrack/candidates.json`, `.cptrack/daily/`, `.vscode/`, `.venv/`.

**Aturan penamaan file solusi:**

- Codeforces: `cf/<contestId><index>.<ext>` → contoh `cf/1950A.cpp`, `cf/1951B1.py`
- TLX: `tlx/<slug>.<ext>`

---

## Konfigurasi (`cpt.toml`)

```toml
[user]
cf_handle  = "handle_kamu"
tlx_handle = "handle_kamu"
languages  = ["cpp", "py"]

[analysis]
recent_window   = 30      # jumlah soal AC terakhir untuk menghitung level
min_attempts    = 5       # minimal percobaan sebelum sebuah tag dinilai
cache_days      = 7       # umur cache problems.json

[daily]
count        = 3
warmup_delta = -100       # rating relatif terhadap level
target_delta = 0
stretch_delta = 200
candidate_pool = 15

[focus]
active = ""               # contoh: "graph"
until  = ""               # contoh: "2026-12-31"
style  = "weighted"       # strict | weighted
match  = "any"            # any | primary

[groups]
graph = ["graphs", "dfs and similar", "shortest paths", "trees", "dsu"]
ds    = ["data structures", "binary search", "two pointers"]
adhoc = ["constructive algorithms", "greedy", "implementation", "math"]

[ai]
mode  = "agent-file"      # none | agent-file | agent-exec | api
agent = "claude"          # claude | codex | gemini (untuk agent-exec)
api_provider = ""         # untuk mode api
api_model    = ""
# Kunci API dibaca dari variabel lingkungan, JANGAN ditulis di file ini.

[git]
auto_commit = true
commit_message = "solve: {platform} {id} ({rating})"
```

---

## Perintah CLI

### MVP

| Perintah | Fungsi |
|---|---|
| `cpt init` | Membuat `cpt.toml`, `AGENTS.md`, `CLAUDE.md`, dan folder `.cptrack/`. |
| `cpt sync` | Memindai folder, mengambil data API Codeforces, memverifikasi AC, memperbarui `solved.jsonl`, `stats.json`, dan `README.md`. |
| `cpt daily [--focus <grup>] [--ai <mode>]` | Menampilkan 3 soal harian: pemanasan, target, tantangan. |
| `cpt done <id> [--note "..."] [--tags a,b]` | Mencatat soal selesai dan catatannya ke `notes.md`, lalu menjalankan `sync` dan *auto-commit*. |
| `cpt stats` | Menampilkan level, statistik per *tag*, dan *tag* terlemah. |

### Versi 2

| Perintah | Fungsi |
|---|---|
| `cpt new <id>` | Membuat file solusi dari template. |
| `cpt test <id>` | Menjalankan solusi terhadap testcase di `problems/<id>/tests/`. |
| `cpt focus <grup> [--until <tanggal>]` | Mengaktifkan mode fokus untuk jangka waktu tertentu. |
| `cpt upsolve` | Daftar soal kontes yang gagal kamu selesaikan saat kontes. |
| `cpt review` | Rangkuman pola kesalahan mingguan; meringkas `notes.md`. |
| `cpt hint <id>` | Petunjuk bertahap tanpa *spoiler* (butuh `statement.md`). |

### Nanti

| Perintah | Fungsi |
|---|---|
| `cpt contest` | Kontes virtual: 5 soal + timer + evaluasi. |
| `cpt repeat` | *Spaced repetition*: soal sulit lama dimunculkan untuk dikerjakan ulang. |
| `cpt goal <target>` | Misalnya `specialist`; menghitung *tag* yang paling perlu ditambal. |

---

## Alur Kerja Harian

```
cpt daily ──► kerjakan & submit di platform ──► simpan file solusi
    ▲                                                   │
    │                                                   ▼
 analisis ◄── cpt sync (verifikasi API) ◄── cpt done <id> --note "..."
```

Contoh:

```bash
cpt daily
# 🍪 Pemanasan : 1850B  (1100, implementation)
# 🎯 Target    : 1873E  (1300, binary search)   ← tag lemah
# 🔥 Tantangan : 1881D  (1500, graphs)

cpt new 1873E          # (v2) buat file dari template
cpt test 1873E         # (v2) uji testcase
cpt done 1873E --note "WA karena lupa long long"
```

**Otomatisasi (v2):**

- *Git hook* `post-commit` → menjalankan `cpt sync`.
- *Cron job* pagi → `cpt daily` menulis `.cptrack/daily/<tanggal>.md`.

---

## Sumber Data

### Codeforces (API resmi)

| Endpoint | Data | Kapan dipanggil |
|---|---|---|
| `problemset.problems` | Semua soal: ID, nama, *rating*, *tag*, jumlah penyelesai | Saat cache kedaluwarsa (default 7 hari) |
| `user.status?handle=...` | Seluruh *submission* + *verdict* | Setiap `sync` |
| `user.rating?handle=...` | Riwayat *rating* kontes | Setiap `sync` |

Catatan:

- Patuhi batas frekuensi permintaan (*rate limit*): beri jeda antarpanggilan dan selalu gunakan cache.
- Codeforces pernah mengubah aturan API-nya. Cek dokumentasi resmi (`codeforces.com/apiHelp`) sebelum mengimplementasikan.

### TLX

- Tidak ada dokumentasi API publik yang ditemukan.
- **MVP:** data dari folder saja, ditandai `verified: false`; *tag* diisi manual lewat `cpt done --tags`.
- **Nanti:** *adapter scraping* (harus siap rusak jika tampilan berubah).

### Isi soal (*statement*)

- Tidak dibutuhkan untuk memilih soal; metadata sudah cukup.
- Dibutuhkan untuk `cpt hint`. Sumbernya, berurutan dari yang paling andal:
  1. Disalin manual ke `problems/<id>/statement.md`.
  2. Diunduh otomatis oleh `cpt` (bisa terblokir Cloudflare).
  3. Dibuka oleh *agent* CLI (bisa terblokir juga).

---

## Model Data

### `solved.jsonl` (satu baris = satu soal)

```json
{"platform":"cf","id":"1873E","name":"...","rating":1300,"tags":["binary search"],"solved_at":"2026-12-11T20:15:00+07:00","attempts":3,"verified":true,"file":"cf/1873E.cpp"}
```

### `attempts.jsonl`

```json
{"platform":"cf","id":"1873E","verdict":"WRONG_ANSWER","time":"2026-12-11T19:50:00+07:00","language":"C++20"}
```

### `notes.md` (memori)

```markdown
## Catatan mentah
- 2026-12-11 · 1873E · binary search · WA karena lupa long long

## Pola (dirangkum mingguan oleh `cpt review`)
- Sering overflow → biasakan long long untuk penjumlahan besar.
```

### `stats.json`

```json
{
  "level": 1250,
  "level_by_group": {"graph": 1000, "ds": 1300},
  "tags": {
    "binary search": {"attempted": 12, "solved": 7, "ac_rate": 0.58, "avg_attempts": 2.1},
    "graphs": {"attempted": 3, "solved": 1, "ac_rate": null, "note": "data belum cukup"}
  },
  "weak_tags": ["binary search", "dp"]
}
```

---

## Analisis Kemampuan

| Metrik | Cara hitung |
|---|---|
| **Level** | *Median rating* dari `recent_window` soal AC terakhir yang punya *rating*. |
| **Level per grup** | Sama, tetapi hanya soal di grup tersebut. Jika data < 5 soal → level umum − 200. |
| **AC rate per tag** | `solved / attempted` per soal unik. Tag dengan percobaan < `min_attempts` → `null` ("data belum cukup"). |
| **Rata-rata percobaan** | Rata-rata jumlah *submission* sampai AC. |
| **Tag lemah** | AC rate terendah, atau tag yang jarang disentuh padahal umum di kontes. |

Mengapa pakai soal terbaru dan *median*: kemampuan berubah dari waktu ke waktu, dan *median* tidak mudah terdistorsi oleh satu-dua soal yang terlalu mudah atau terlalu sulit.

---

## Algoritma Rekomendasi

1. Ambil semua soal dari `problems.json`.
2. Buang soal yang sudah AC.
3. Saring berdasarkan *rating* untuk tiap peran:
   - 🍪 Pemanasan: `level + warmup_delta`
   - 🎯 Target: `level + target_delta`, prioritaskan *tag* lemah
   - 🔥 Tantangan: `level + stretch_delta`
4. Terapkan mode fokus (jika aktif).
5. Prioritaskan soal dari daftar *upsolve* (v2).
6. Ambil `candidate_pool` kandidat → tulis ke `candidates.json`.
7. Pilih 3 soal:
   - `ai.mode = none` → skrip memilih berdasarkan skor.
   - Mode AI lain → AI memilih dari kandidat (lihat [Integrasi AI](#integrasi-ai)).
8. Tulis hasil ke `.cptrack/daily/<tanggal>.md`.

---

## Mode Fokus

- Grup *tag* didefinisikan di `[groups]`. Codeforces tidak punya *tag* "ad hoc", jadi isi grup seperti `adhoc` harus kamu sesuaikan sendiri.
- **`strict`**: semua soal harian dari grup fokus.
- **`weighted`** (bawaan): 2 soal dari grup fokus + 1 soal "perawatan" dari topik lain.
- Rentang *rating* memakai **level per grup**, bukan level umum.
- Di dalam fokus, sub-topik terlemah tetap diprioritaskan.
- `match = "any"`: soal cocok jika salah satu *tag*-nya ada di grup.
- Riwayat fokus dicatat di `notes.md` agar `cpt review` bisa melaporkan perubahan, misalnya: "2 minggu fokus graph: AC rate 40% → 65%".

---

## Integrasi AI

### Empat mode

| Mode | Cara kerja | Kelebihan | Kekurangan |
|---|---|---|---|
| `none` | Skrip memilih berdasarkan aturan. | Akurat, gratis, cepat. | Tidak ada penjelasan kontekstual. |
| `agent-file` | `cpt` hanya menyiapkan `AGENTS.md` + `candidates.json`; kamu membuka *agent* CLI sendiri di folder ini. | Paling fleksibel, bisa diskusi lanjutan. | Tidak otomatis. |
| `agent-exec` | `cpt` memanggil *agent* dalam mode *headless*, misalnya `claude -p "..."`, `codex exec "..."`, `gemini -p "..."`. | Memakai langganan yang sudah ada. | Lebih lambat, format keluaran kadang meleset. |
| `api` | `cpt` memanggil API LLM langsung. | Cepat, keluaran JSON terstruktur, cocok untuk *cron*. | Bayar per token. |

Urutan implementasi: `none` → `agent-file` → `agent-exec` → `api`.

Cek dokumentasi masing-masing *agent* untuk sintaks mode *headless* terbaru. Untuk Antigravity, pastikan dulu apakah tersedia mode *headless*.

### Kontrak masukan/keluaran

**Masukan** untuk AI:

- `candidates.json`: daftar kandidat valid (ID, nama, *rating*, *tag*, URL).
- `stats.json`: level dan statistik per *tag*.
- `notes.md`: memori pengguna.
- Fokus aktif (jika ada).

**Keluaran** wajib berupa JSON:

```json
{
  "picks": [
    {"id": "1850B", "role": "warmup",  "reason": "..."},
    {"id": "1873E", "role": "target",  "reason": "..."},
    {"id": "1881D", "role": "stretch", "reason": "..."}
  ],
  "advice": "Saran singkat untuk hari ini."
}
```

**Validasi oleh `cpt`:**

1. Keluaran harus JSON valid sesuai skema.
2. Setiap `id` harus ada di `candidates.json`.
3. Jika fokus `strict` aktif, setiap soal harus berasal dari grup fokus.
4. Jika gagal → tolak dan jatuh ke mode `none` (*fallback*).

### Keamanan `agent-exec`

- Jalankan *agent* dengan izin baca saja (*read-only*); *agent* tidak boleh mengubah file solusi.
- Kirim data lewat *prompt* atau *stdin*.
- Kunci API hanya dari variabel lingkungan; jangan di-*commit*.

### Draf `AGENTS.md`

```markdown
# Instruksi untuk agent AI — cpt

Kamu adalah pelatih competitive programming untuk pemilik folder ini.

## Sumber data (HANYA ini yang boleh dipakai sebagai fakta)
- .cptrack/candidates.json — kandidat soal yang valid
- .cptrack/stats.json — level & statistik per tag
- .cptrack/notes.md — memori: catatan kegagalan & pola kebiasaan
- problems/<id>/statement.md — isi soal (jika ada)

## Aturan
- Pilih soal HANYA dari candidates.json. Jangan menyebut soal lain.
- Jangan menebak isi, rating, atau tag soal dari ingatanmu.
- Gunakan notes.md untuk menyesuaikan pilihan dan saran.
- Saat memberi petunjuk, bertahap dan tanpa spoiler solusi penuh.
- Jangan mengubah file apa pun kecuali diminta secara eksplisit.

## Format keluaran untuk `daily`
JSON sesuai skema di README.md bagian "Kontrak masukan/keluaran".
```

`CLAUDE.md` cukup berisi:

```markdown
@AGENTS.md
```

---

## Arsitektur Kode

```
cpt/
├── cli.py              ← definisi perintah (Typer)
├── config.py           ← membaca cpt.toml
├── scanner.py          ← memindai folder solusi
├── adapters/
│   ├── base.py         ← antarmuka adapter platform
│   ├── codeforces.py   ← API Codeforces + rate limit + cache
│   └── tlx.py          ← manual (MVP), scraping (nanti)
├── store.py            ← baca/tulis .jsonl dan .json
├── analyzer.py         ← level, statistik per tag, tag lemah
├── recommender.py      ← penyaringan kandidat & pemilihan berbasis aturan
├── focus.py            ← grup tag & mode fokus
├── ai/
│   ├── base.py         ← antarmuka provider AI + validasi kontrak
│   ├── agent_file.py
│   ├── agent_exec.py
│   └── api.py
├── report.py           ← membuat README.md & daily/<tanggal>.md
└── gitops.py           ← auto-commit & hook
```

Antarmuka *adapter* platform (gambaran):

```python
class PlatformAdapter(Protocol):
    name: str
    def fetch_problems(self) -> list[Problem]: ...
    def fetch_attempts(self, handle: str) -> list[Attempt]: ...
    def parse_filename(self, path: Path) -> ProblemRef | None: ...
```

Antarmuka *provider* AI (gambaran):

```python
class AIProvider(Protocol):
    def pick(self, candidates: list[Problem], stats: Stats,
             notes: str, focus: Focus | None) -> DailyPicks: ...
```

---

## Roadmap

### 🍪 MVP

- [ ] `cpt init`
- [ ] *Adapter* Codeforces: `problemset.problems`, `user.status`, cache, rate limit
- [ ] `scanner` + aturan penamaan file
- [ ] `cpt sync` → `solved.jsonl`, `attempts.jsonl`
- [ ] `analyzer` → `stats.json`
- [ ] `cpt stats` + `README.md` otomatis
- [ ] `recommender` + `cpt daily` (mode `none`)
- [ ] `cpt daily --focus <grup>`
- [ ] `cpt done` + `notes.md`
- [ ] AI mode `agent-file` + draf `AGENTS.md` + validasi kontrak

### 🍰 Versi 2

- [ ] AI mode `agent-exec`
- [ ] AI mode `api`
- [ ] *Git hook*, *auto-commit*, *cron* harian
- [ ] `cpt new`, `cpt test`
- [ ] `cpt focus` + level per grup
- [ ] `cpt upsolve`
- [ ] *Streak* + grafik progres di terminal
- [ ] `cpt review` + peringkasan `notes.md`
- [ ] `cpt hint`

### 🎂 Nanti

- [ ] `cpt contest`
- [ ] `cpt repeat` (*spaced repetition*)
- [ ] *Adapter scraping* TLX
- [ ] `cpt goal <target>`

---

## Stack

| Kebutuhan | Pilihan |
|---|---|
| Bahasa | Python 3.11+ |
| CLI | Typer |
| Tampilan terminal | Rich |
| HTTP | httpx |
| Konfigurasi | `tomllib` (bawaan Python) |
| Validasi skema | Pydantic |
| Penyimpanan | JSONL / JSON (tanpa database) |
| Pengujian | pytest |
| Instalasi | `pipx install .` |

Ringan, tidak butuh GPU.

---

## Risiko & Catatan

| Risiko | Mitigasi |
|---|---|
| API Codeforces berubah aturan | *Adapter* terisolasi, cache, cek `apiHelp` secara berkala. |
| TLX tanpa API publik | Mulai manual; *scraping* belakangan. |
| Halaman soal terblokir Cloudflare | Isi soal disalin manual ke `statement.md`. |
| AI mengarang soal | Validasi ID terhadap `candidates.json` + *fallback* ke `none`. |
| AC rate menyesatkan pada data sedikit | Ambang `min_attempts`. |
| `notes.md` membengkak | `cpt review` meringkas catatan mingguan. |
| Kunci API bocor | Hanya lewat variabel lingkungan; tambahkan ke `.gitignore`. |
