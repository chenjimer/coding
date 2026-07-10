/**
 * #include<bits/stdc++.h>
using namespace std;
int dx[]={1,-1,1,-1,2,-2,2,-2,1,-1,1,-1,2,-2,2,-2};
int dy[]={1,-1,-1.1,2,-2,-2,2,2,-2,-2,2,1,-1,-1,1};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {


    }

    return 0;
}
 */
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
long long startX = 0, startY = 0, endX = 0, endY = 0;
long long a(long long x)
{
    return (x + 1) / 2;
}
long long solve(long long X, long long Y)
{
    long long kx = a(X);
    long long ky = a(Y);
    long long ans = max(kx, ky);
    if (X == 0 && Y == 0)
    {
        return 0;
    }

     
        if(X==0) {
            if(Y==1||Y==2) {
                return 2;
            }
        }
        if(Y==0) {
            if(X==1||X==2) {
                return 2;
            }
        }
        return ans;
    
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin >> T;
    for (int i = 1; i <= T; i++)
    {
        cin >> startX >> startY >> endX >> endY;
        long long subX = abs(endX - startX);
        long long subY = abs(endY - startY);
        solve(subX, subY);
        cout << solve(subX, subY) << endl;
    }
    return 0;
}
