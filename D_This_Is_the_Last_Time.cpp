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
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,k,a,b,c;cin>>n>>k;
    vector<tuple<int,int,int>>v;
    for(int i=0;i<n;i++){
        cin>>a>>b>>c;
        v.emplace_back(a,b,c);
    }
    sort(v.B,v.E);
    for(int i=0;i<n;i++){
        if(get<0>(v[i])<=k && k<=get<1>(v[i]))
            k=max(k,get<2>(v[i]));   
    }
    cout<<k<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}