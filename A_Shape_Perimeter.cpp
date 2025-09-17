#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>vp(n);
    for(int i=0;i<n;i++){
        cin>>vp[i].F>>vp[i].S;
        if(i>0){
            vp[i].F+=vp[i-1].F;
            vp[i].S+=vp[i-1].S;
        }
    }
    ll ans=4*m,r=0;
    for(int i=0;i<n-1;i++){
        r+=vp[i+1].F-vp[i].F;
        r+=vp[i+1].S-vp[i].S;
    }
    ans+=2*r;
    cout<<ans<<endl;

}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}