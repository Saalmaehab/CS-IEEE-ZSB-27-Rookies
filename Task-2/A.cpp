#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        set<char> distinct(s.begin(), s.end());

        cout << n + distinct.size() << endl;
    }
}