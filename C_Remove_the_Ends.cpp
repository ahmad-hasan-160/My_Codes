#include<bits/stdc++.h>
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
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n;
    cin>>n;
    int a[n+1],sf[n+2]={0},pf[n+1]={0};
    pf[0]=0;
    sf[n+1]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]>0)
            pf[i]=a[i]+pf[i-1];
        else
            pf[i]=pf[i-1];
    }
    for(int i=n;i>=1;i--){
        if(a[i]<0)
            sf[i]=abs(a[i])+sf[i+1];
        else
            sf[i]=sf[i+1];
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        ans=max(ans,sf[i]+pf[i]);   
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}