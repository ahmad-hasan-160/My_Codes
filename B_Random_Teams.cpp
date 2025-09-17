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
    ll n,m;
    cin>>n>>m;
    ll l1,l2,l,h;
    l1=n/m;
    l1=l1*(l1-1LL)/2 * (m-n%m);
    (n%m) ? l2=n/m+1 : l2=0;
    l2=l2*(l2-1LL)/2 * (n%m);
    l=l1+l2*1LL;
    h=(n-m+1LL)*(n-m)/2;
    cout<<l<<" "<<h<<endl;
}

int main(){
    fast_io;
    solve();

    return 0;
}