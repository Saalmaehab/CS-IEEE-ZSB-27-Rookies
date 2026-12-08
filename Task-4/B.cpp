#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long n;
        scanf("%lld", &n);

        long long a = -1, b = -1;

        for (long long i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                a = i;
                n /= i;
                break;
            }
        }

        if (a != -1)
        {
            for (long long i = 2; i * i <= n; i++)
            {
                if (i != a && n % i == 0)
                {
                    b = i;
                    n /= i;
                    break;
                }
            }
        }

        if (a == -1 || b == -1 || n < 2 || n == a || n == b)
            printf("NO\n");
        else
            printf("YES\n%lld %lld %lld\n", a, b, n);
    }
}