#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        if (a > b)
        {
            cout << "Win" << endl;
        }
        else if (c > b)
        {
            cout << "WIN" << endl;
        }
        else
        {
            cout << "nowin" << endl;
        }
    }

    return 0;
}