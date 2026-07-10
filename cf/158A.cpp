#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int temp=n;
    vector<int>a;
    while(temp--)
    {
        int t;
        cin>>t;
        a.push_back(t);
    }
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]>=a[k-1]&&a[i]>0) cnt++;
    }
    cout<<cnt;
    return 0;
}