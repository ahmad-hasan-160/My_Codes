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
    int n,ans=-1;cin>>n;
    vi a(n);in(a);
    vpi v;
    map<int,int>m;
    for(int i=0;i<n;i++)m[a[i]]=i+1;
    for(auto [x,y]:m)
        v.pb({x,y});
    for(int i=0;i<v.L;i++){
        for(int j=i;j<v.L;j++){
            if(gcd(v[i].F,v[j].F)==1)
                ans=max(ans,v[i].S+v[j].S);
        }
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}