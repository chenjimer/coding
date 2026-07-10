#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        string s;
        cin >> s;
        char f = s[0];
        char e = s[s.size() - 1];
        if (s.size() > 10)
        {
            cout << f << s.size() - 2 << e;
            
        }
        else
        {
            cout << s;
        }
        if(i!=n) cout<<endl;
    }

    return 0;
}