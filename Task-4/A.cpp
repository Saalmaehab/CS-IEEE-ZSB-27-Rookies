#include <bits/stdc++.h>
using namespace std;

int cnt[1000001];

int main()
{
    for (int i = 1; i <= 1000000; i++)
        for (int j = i; j <= 1000000; j += i)
            cnt[j]++;

    int n, x;
    scanf("%d", &n);
    while (n--)
    {
        scanf("%d", &x);
        printf("%d\n", cnt[x]);
    }
}