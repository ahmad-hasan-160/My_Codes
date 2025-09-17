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
    int n,ans=0;
    cin>>n;
    vi v(n);in(v);
    v.erase(unique(v.B,v.E),v.E);
    vpi a(v.L);
    set<int>s;
    for(int i=0;i<v.L;i++){
        a[i]={v[i],i};   
    }
    sort(a.B,a.E,[](pair<int,int>&x,pair<int,int>&y){
        return x.F>y.F;
    });
    for(int i=0;i<a.L;i++){
        if(s.find(a[i].S)==s.end())
            ans++;
        s.insert(a[i].S+1);
        s.insert(a[i].S-1);
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
        solve();    
}