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
    int n,mx;cin>>n;
    vi a(n),v;in(a);
    bool o=0,e=0;
    for(int i=0;i<n;i++)
        (a[i]&1)?o=1:e=1;
    if(o && e){
        cout<<-1<<endl;
        return;
    }
    mx=*max_element(a.B,a.E);
    while(mx){
        v.pb(((mx&1)?(mx+1)/2:mx/2));
        mx/=2;
    }
    cout<<v.L<<endl;
    out(v);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}