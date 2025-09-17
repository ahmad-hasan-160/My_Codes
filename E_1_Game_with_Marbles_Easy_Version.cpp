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
    int n,alice=0,bob=0;cin>>n;
    vpi v(n);
    for(int i=0;i<n;i++)cin>>v[i].F;  
    for(int i=0;i<n;i++)cin>>v[i].S; 
    sort(v.B,v.E,[](pair<int,int>&a ,pair<int,int>&b){
        return a.F+a.S>b.F+b.S; 
    });
    for(int i=0;i<n;i++)
        (i&1^1)?alice+=v[i].F-1:bob+=v[i].S-1;   
    cout<<alice-bob<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}