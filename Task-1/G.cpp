#include <iostream>
#include <string>
using namespace std;

int main()
{
    int h, w;
    cin >> h >> w;

    int a = 0, b = 0;
    int c = 0, d = 0;
    int count = 0;

    for (int i = 0; i < h; i++)
    {
        string s;
        cin >> s;
        for (int j = 0; j < w; j++)
        {
            if (s[j] == 'o')
            {
                count++;
                if (count == 1)
                {
                    a = i;
                    b = j;
                }
                if (count == 2)
                {
                    c = i;
                    d = j;
                }
            }
        }
    }

    int x = a - c;
    int y = b - d;
    if (x < 0)
        x = -x;
    if (y < 0)
        y = -y;

    cout << x + y;
    return 0;
}
