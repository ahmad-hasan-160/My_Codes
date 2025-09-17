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
    int n,m,ans=0,pos;cin>>n>>m;
    vpi a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].F>>a[i].S;
    }
    sort(a.B,a.E);
    if((a[0].F%2 && a[0].S%2)||(a[0].F%2==0 && a[0].S%2==0))
        ans+=a[0].F;
    else
        ans+=a[0].F-1;
    pos=a[0].S;
    for(int i=1;i<n;i++){
        if(((a[i].F-a[i-1].F)%2 && pos!=a[i].S)||((a[i].F-a[i-1].F)%2==0 && pos==a[i].S)){
            ans+=(a[i].F-a[i-1].F);
            pos=a[i].S;
        }
        else{
            ans+=(a[i].F-a[i-1].F)-1;
            pos=a[i].S;
        }
    }
    cout<<ans+(m-a[n-1].F)<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}