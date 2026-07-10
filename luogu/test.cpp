#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<int>> arr(n+1);
    vector<int> sx(m);
    for (int i = 1; i <= n; ++i)
    {
        int a;
        cin >> a;
        while (a--)
        {
            int x;
            cin >> x;
            arr[i].push_back(x);
        }
    }

    for (int i = 0; i < m; ++i)
    {
        cin >> sx[i];
    }

    int sum = 1;
    vector<int> ans;
    for (int i = 0; i < m - 1; ++i)
    {
        if (ans.empty())
        {
            for (int j = 0; j < arr[sx[i]].size(); ++j)
            {
                ans.push_back(arr[sx[i]][j]);
            }
        }
        vector<int> temp;
        for (int j = 0; j < ans.size(); ++j)
        {
            if (find(arr[sx[i + 1]].begin(), arr[sx[i + 1]].end(), ans[j]) != arr[sx[i + 1]].end()) temp.push_back(ans[j]);
        }
        if (temp.empty())
        {
            sum++;
            ans.clear();
        }
        else
        {
            ans = temp;
        }
    }
    cout << sum << endl;
    system("pause");
    return 0;
}