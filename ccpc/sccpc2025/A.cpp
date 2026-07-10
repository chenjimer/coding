#include<bits/stdc++.h>
using namespace std;
struct node {
    int v;
    int w1;
    int w2;
    int next;
};
int n, m;

vector<int> first;
vector<node> e;

int cnt=0;
void add(int u, int v, int w1, int w2)
{
    e[++cnt].v = v;
    e[cnt].w1 = w1;
    e[cnt].w2 = w2;
    e[cnt].next = first[u];
    first[u] = cnt;
}

vector<pair<int, pair<int, int>>> temp;
vector<bool> vis(n + 1);
void dfs(int u, int v, int sum_a, int sum_b)
{
    if (u == v)
    {
        temp.push_back({ sum_a * sum_b,{sum_a,sum_b} });
    }

    for (int i = first[u]; i > 0; ++i)
    {
        if (e[i].v) return;

        e[i].v = true;

        int A = sum_a + e[i].w1;
        int B = sum_b + e[i].w2;

        dfs(e[i].v, v, A, B);
        vis[e[i].v] = false;
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> m;

        first.resize(n + 10);
        e.resize(m+10);
        /*first.clear();
        e.clear();
        vis.clear();
        temp.clear();*/

        for (int i = 1; i <= m; ++i)
        {
            int u, v, a, b;
            cin >> u >> v >> a >> b;
            add(u, v, a, b);
        }

        dfs(1, n, 0, 0);

        /*sort(temp.begin(),temp.end(),[](const pair<int,pair<int,int>>& a,const pair<int,pair<int,int>>& b){
            return a.first<b.first;

            if(a.first==b.first) return a.second.first<b.second.first;

            else if(a.first==b.first&&a.second.first==b.second.first) return a.second.second<b.second.second;
        });*/

        sort(temp.begin(), temp.end());



        cout << temp[0].second.first << " " << temp[0].second.second;
    }
}