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

signed main(){
    fast_io;
    int n,r=0;cin>>n;
    vi a(n),b(n);in(a);
    map<int,int>m,ans;
    for(int i=0;i<n;i++){
        cin>>b[i];
        m[b[i]]=i;
    }   
    for(int i=0;i<n;i++)
        ans[(i-m[a[i]]>=0)?i-m[a[i]]:n-m[a[i]]+i]++;
    for(auto [x,y]:ans)
        r=max(r,y);
    cout<<r<<endl;
}