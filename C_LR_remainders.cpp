/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,m;cin>>n>>m;
    vi a(n),v,ans;in(a);
    string s;cin>>s;
    int l=0,r=n-1,mul=1;
    for(int i=0;i<n;i++)
        v.pb((s[i]=='L')?a[l++]:a[r--]);
    reverse(v.B,v.E);
    for(int i=0;i<n;i++){
        mul=(mul*v[i])%m;
        ans.pb(mul);   
    }
    reverse(ans.B,ans.E);
    out(ans);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}