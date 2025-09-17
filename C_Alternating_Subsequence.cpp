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
    vector<ll>v(n);
    input(v);
    bool f=false,g=false;
    ll sum=0,pos=LLONG_MIN,neg=LLONG_MIN;
    for(int i=0;i<n;pos=LLONG_MIN,neg=LLONG_MIN){
        while(i<n && v[i]>0){
            pos=max(pos,v[i]);
            i++;
            f=true;
        }
        while(i<n && v[i]<0){
            neg=max(neg,v[i]);
            i++;
            g=true;
        }
        if(f)
            sum+=pos;
        if(g)
            sum+=neg;
        f=false;
        g=false;
    }
    cout<<sum<<endl;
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