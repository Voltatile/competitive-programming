
def D(a, b, c):
    return b**2 - 4*a*c

def x1(a, b, D):
    return (-b + D**0.5) / (2 * a)

def x2(a, b, D):
    return (-b - D**0.5) / (2 * a)

def hasil_banding(x1, x2):
    if x2 > x1 :
        return x2/x1
    else :
        return x1/x2 

def hasil_bagi_akar(a, b, c):
    return hasil_banding(x1(a, b, D(a, b, c)),x2(a, b, D(a, b, c)))

print(hasil_bagi_akar(2,5,-3))