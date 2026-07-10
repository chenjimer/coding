
// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(0);
//     cin.tie(0);
//     cout.tie(0);
//     int t;
//     cin>>t;

//     for(int i=1;i<=t;++i)
//     {
//         int n,m;
//         cin>>n>>m;

//         vector<vector<char>> arr(n+1,vector<char>(m+1)) ;
//         vector<pair<int,int>> jl;
//         // vector<vector<bool>> vis(n+1,vector<bool> (m+1));
//         for(int i=1;i<=n;++i)
//         {
//             for(int j=1;j<=m;++j)
//             {
//                 cin>>arr[i][j];
//                 if(arr[i][j]=='C') jl.push_back({i,j});
//             }
//         }

//         if(arr[1][m]!='.') 
//         {
//             cout<<"No"<<endl;
//             continue;
//         }

//         vector<int> vis(jl.size()-1);
//         bool fl=true;
//         for(int i=0;i<jl.size();++i)
//         {
//             int x=jl[i].first;
//             int y=jl[i].second;

//             //覆盖
//             if(x-1>0&&arr[x-1][y]=='R') vis[i]++;
//             if(x+1<=m&&arr[x+1][y]=='L') vis[i]++;
//             if(y-1>0&&arr[x][y-1]=='D') vis[i]++;
//             if(y+1<=n&&arr[x][y+1]=='U') vis[i]++;
//             if(vis[i]!=2) 
//             {
//                 fl=false;
//                 break;
//             }
//         }
//         if(fl)
//          cout<<"Yes"<<endl;
//         else 
//          cout<<"No"<<endl;
        
//     }
//     system("pause");
 
//     return 0;
// }
