#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define ff first
#define ss second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

ll comb(ll k){
    return (k*(k-1))/2;
}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        vector<int>v(n);
        map<ll,ll>mp;
        for(int i=0;i<n;i++){
            cin>>v[i]; 
            mp[v[i]-(i+1)]++;  
        }
        ll ans=0;
        for(auto x:mp){
            if(x.ss>1)
                ans+=comb(x.ss);
        }
        cout<<ans<<endl;

    }

    return 0;
}