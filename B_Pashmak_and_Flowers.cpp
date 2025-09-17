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

signed main(){
    fast_io;
    int n;cin>>n;
    vi a(n);in(a);
    sort(a.B,a.E);
    int mx=a[n-1]-a[0];
    int l=count(a.B,a.E,a[0]);
    int r=count(a.B,a.E,a[n-1]);
    cout<<mx<<" "<<((a[0]==a[n-1])?l*(l-1)/2:l*r)<<endl;
}