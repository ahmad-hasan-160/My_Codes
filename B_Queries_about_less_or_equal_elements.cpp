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
#define u_b upper_bound
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

signed main(){
    fast_io;
    int n,m;cin>>n>>m;
    vi a(n),b(m);
    in(a);in(b);
    sort(a.B,a.E);
    for(int i=0;i<m;i++){
        cout<<u_b(a.B,a.E,b[i])-a.B<<" ";
    }
    cout<<endl;
}