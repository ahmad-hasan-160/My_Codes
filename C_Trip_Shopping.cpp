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
    int n,k,ans=0;cin>>n>>k;
    vi a(n),b(n);in(a);in(b);
    vpi v;
    for(int i=0;i<n;i++){
        if(a[i]>b[i])
            swap(a[i],b[i]);
        ans+=b[i]-a[i];
        v.pb({a[i],b[i]});
    }
    sort(v.B,v.E);
    for(int i=1;i<n;i++){
        if(v[i-1].S>=v[i].F){
            cout<<ans<<endl;
            return;
        }   
    }
    int mn=1e10;
    for(int i=1;i<n;i++)
        mn=min(mn,v[i].F-v[i-1].S);
    cout<<ans+2*mn<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}