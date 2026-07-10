#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=1e5+9;
int pre[N],rk[N];
int root(int x)
{
    while(x!=pre[x])
    {x=pre[x];}
    return x;
}
void merge(int x,int y)
{
    x=root(x);
    y=root(y);
    if(x==y) return;
    if(rk[x]>rk[y]) swap(x,y);
    pre[x]=y;
    if(rk[x]==rk[y])rk[y]++;
}
void solve()
{
    for(int i=1;i<N;i++)
    {pre[i]=i;}
    int n,m,p;
    cin>>n>>m>>p;
    while(m--)
    {
        int x,y;
        cin>>x>>y;
        merge(x,y);
    }
    while (p--)
    {
        int x, y;
        cin >> x >> y;
        cout << (root(x) == root(y) ? "Yes" : "No") << '\n';
    }
}
int main()
{
    solve();
    


    return 0;
}
