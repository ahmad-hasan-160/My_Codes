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
#define l_b lower_bound
#define u_b upper_bound
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,l,r;cin>>n>>l>>r;
    vi a(n);in(a);
    sort(a.B,a.E);
    int cnt=0;
    for(int i=0;i<n;i++){
        cnt+=(u_b(a.B+i+1,a.E,r-a[i])-a.B)-(l_b(a.B+i+1,a.E,l-a[i])-a.B);
    }
    cout<<cnt<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}