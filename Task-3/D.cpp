#include <iostream>
using namespace std;

int countDigits(int N, int K)
{
    int count = 0;
    while (N > 0)
    {
        N = N / K;
        count++;
    }
    return count;
}

int main()
{
    int N, K;
    cin >> N >> K;

    cout << countDigits(N, K) << endl;
    return 0;
}