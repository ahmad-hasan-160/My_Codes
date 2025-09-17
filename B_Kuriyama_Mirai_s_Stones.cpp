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
    ll n;
    cin>>n;
    ll a[n+1],b[n+1];
    ll pf[n+1]={0};
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i];
        pf[i]=pf[i-1]+a[i];   
    }
    sort(b+1,b+n+1);
    ll pff[n+1]={0};
    for(int i=1;i<=n;i++){
        pff[i]=pff[i-1]+b[i];
    }
    ll m,x;
    cin>>m;
    vector<vector<ll>> v(m);
    for(int i=0;i<m;i++){
        for(int j=0;j<3;j++){
            cin>>x;
            v[i].pb(x);
        }   
    }
    for(int i=0;i<m;i++){
        if(v[i][0]==1){
            cout<<pf[v[i][2]]-pf[v[i][1]-1]<<endl;
        }
        else{
            cout<<pff[v[i][2]]-pff[v[i][1]-1]<<endl;
        }
    }

}

int main(){
    fast_io;
    solve();

    return 0;
}