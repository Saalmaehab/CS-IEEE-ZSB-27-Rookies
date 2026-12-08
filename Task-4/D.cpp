#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long X;
    scanf("%lld", &X);

    for (long long i = (long long)sqrtl(X) + 1; i >= 1; i--)
    {
        if (i * i > X)
            continue;
        if (X % i == 0 && __gcd(i, X / i) == 1)
        {
            printf("%lld %lld\n", i, X / i);
            return 0;
        }
    }
}