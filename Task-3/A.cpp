#include <iostream>
using namespace std;

int attacksNeeded(int H, int A)
{
    return (H + A - 1) / A;
}

int main()
{
    int H, A;
    cin >> H >> A;
    cout << attacksNeeded(H, A) << endl;
    return 0;
}