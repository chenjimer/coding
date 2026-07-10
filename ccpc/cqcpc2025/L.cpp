#include <bits/stdc++.h>
using namespace std;
using LL=long long;
const LL mod=998244353;
 
void solve(){
	int n;
	cin>>n;
	LL sum=0;
	vector<LL> v;
	for (int i=1;i<=n;i++){
		string s;
		cin>>s;
		if (s=="Push"){
			LL x;
			cin>>x;
			v.push_back(x);
			sum=(sum+x)%mod;
			cout<<sum<<endl;
		}else if (s=="Pop"){
			sum=(sum-v.back()+mod)%mod;
			v.pop_back();
			cout<<sum<<endl;
		}else{
			sum=(sum*2)%mod;
			if (v.size()<200010){
				int n=v.size();
				for (int i=0;i<n;i++) v.push_back(v[i]);
			}
			cout<<sum<<endl;
		}
	}
}
int main()
{
    solve();
    return 0;
}