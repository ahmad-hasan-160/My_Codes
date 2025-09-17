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
    int ans=n/15;
    if(n%15>=2){
        ans*=3;
    }
    else if(n%15==1){
        ans=(ans-1)*3;
        ans+=2;
    }
    else{
        ans=(ans-1)*3;
        ans++;
    }
    if(n==0)
        cout<<1<<endl;
    else if(n==1)
        cout<<2<<endl;
    else if(n==2)
        cout<<3<<endl;
    else
        cout<<ans+3<<endl;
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