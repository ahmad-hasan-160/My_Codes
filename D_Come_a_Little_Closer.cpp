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
    int n;cin>>n;
    vpi v(n);
    int l,r,u,d;
    int ls,rs,us,ds;
    for(int i=0;i<n;i++){
        cin>>v[i].F>>v[i].S;   
    }
    if(n<=2){
        cout<<n<<endl;
        return;
    }
    sort(v.B,v.E,[](pair<int,int>&a, pair<int,int>&b){
        if(a.F==b.F)
            return a.S<b.S;
        return a.F<b.F;
    });
    d=v[0].F;
    u=v[n-1].F;
    ds=v[1].F;
    us=v[n-2].F;
    
    sort(v.B,v.E,[](pair<int,int>&a, pair<int,int>&b){
        if(a.S==b.S)
            return a.F<b.F;
        return a.S<b.S;
    });
    l=v[0].S;
    r=v[n-1].S;
    ls=v[1].S;
    rs=v[n-2].S;

    int ans=1e18;
    int mn=min(r-l+1,u-d+1),mx=max(r-l+1,u-d+1);    
    ans=min({ans,(r-ls+1)*(u-d+1),(rs-l+1)*(u-d+1),(r-l+1)*(us-d+1),(r-l+1)*(u-ds+1)});
    if(ans<n){
        if(mn-1==0)
            cout<<mx<<endl;
        else
            cout<<(mx+1)*(mn-1)<<endl;
    }
    else
        cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}