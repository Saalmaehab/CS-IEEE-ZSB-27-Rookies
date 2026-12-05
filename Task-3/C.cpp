#include <iostream>
#include <iomanip>
using namespace std;

double withdraw(double X, double Y)
{
    if ((int)X % 5 == 0 && X + 0.50 <= Y)
    {
        return Y - X - 0.50;
    }
    return Y;
}

int main()
{
    double X, Y;
    cin >> X >> Y;

    cout << fixed << setprecision(2) << withdraw(X, Y) << endl;
    return 0;
}