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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,ans=0;  
    cin>>n;
    int a[n];
    set<tuple<int,int,int>>s;
    map<pair<int,int>,int>m12,m13,m23;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n-2;i++){
        s.insert({a[i],a[i+1],a[i+2]});
    }
    for(auto x:s){
        m12[{get<0>(x),get<1>(x)}]++;
        m13[{get<0>(x),get<2>(x)}]++;
        m23[{get<1>(x),get<2>(x)}]++;
    }
    for(auto x:m12){
        if(x.S>1)
            ans+=x.S*(x.S-1)/2;
    }
    for(auto x:m13){
        if(x.S>1)
            ans+=x.S*(x.S-1)/2;
    }
    for(auto x:m23){
        if(x.S>1)
            ans+=x.S*(x.S-1)/2;
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}