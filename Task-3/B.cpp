#include <iostream>
using namespace std;

void restore(int r[], int n, int k)
{
    for (int i = 2; i <= 2 * n; i += 2)
    {
        if (k > 0 && r[i] - 1 > r[i - 1] && r[i] - 1 > r[i + 1])
        {
            r[i] = r[i] - 1;
            k = k - 1;
        }
    }
}

int main()
{
    int n, k;
    cin >> n >> k;

    int r[205];
    for (int i = 1; i <= 2 * n + 1; i++)
    {
        cin >> r[i];
    }

    restore(r, n, k);

    for (int i = 1; i <= 2 * n + 1; i++)
    {
        cout << r[i] << endl;
    }
    return 0;
}