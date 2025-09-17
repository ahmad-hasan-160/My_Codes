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
    ll x;
    cin>>x;
    ll n=10000;
    ll cube[n+1]={0};
    for(ll i=1;i<=n+1;i++){
        cube[i-1]=i*i*i;
    }
    ll l=0,r=10000;
    while(l<=r){
        if(cube[l]+cube[r]==x){
            YES;
            return;
        }
        else if(cube[l]+cube[r]>x)
            r--;
        else if(cube[l]+cube[r]<x)
            l++;
    }
    NO;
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