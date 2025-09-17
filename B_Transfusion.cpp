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
    int n;
    cin>>n;
    ll a[n+1];
    ll odd=0,even=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i&1)
            odd+=a[i];
        else
            even+=a[i];
    }
    ll sum=odd+even;
    if(n%2==0){
        if(2*even==sum && even%(n/2)==0)
            YES;
        else
            NO;
        return;
    }
    else{
        if(2*even+even/(n/2)==sum && even%(n/2)==0)
            YES;
        else
            NO;
        return;
    }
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