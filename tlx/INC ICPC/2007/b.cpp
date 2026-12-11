/*Description
The greatest common divisor of two numbers is defined as the largest integer that divides both numbers without leaving any reminder. For example, the greatest common divisor of 8 and 12, written as GCD(8,12) is 4, as 4 is the largest integer that divides both 8 and 12 (the common divisors of 8 and 12 are 1, 2, and 4).
Meanwhile, the factorial of a natural number is the product of all positive integers less than or equal to that number. For example, the factorial of 5, written as 5! is 1*2*3*4*5, which equals to 120. By convention, 0! is 1.
Given two integers, n and k, you should find the greatest common divisor of n! and k. For example, if n = 3 and k = 10, then GCD(n!,k) = GCD(3!,10) = GCD(1*2*3,10) = GCD(6,10) = 2. Write a program to find this number!
Input Format
Each line contains two integers, n (0 ≤ n ≤ 1,000,000,000) and k (1 ≤ k ≤ 1,000,000,000) respectively.
Output Format
For each line of input, output one line containing the GCD of n! and k.
Sample Input
3 10
10 240
12 364
100 2351
629 163547
Sample Output
2
240
28
1
678*/

#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll int
// Main Function
int main() {
    fastio;
    vector<bool> isPrime(100,true);
    isPrime[1] = false;
    for (size_t i = 2; i <= 100; i++){
        if (isPrime[i]){
            for (size_t j = 2; i*j < 100; j++)
            {
                isPrime[i*j] = false;
            }
        }
    }
    for (size_t i = 1; i <= 10; i++)
    {
        cout << isPrime[i] << " ";
    }
    
    return 0;
}
