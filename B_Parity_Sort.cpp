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
    int n;cin>>n;
    vi a(n),o,e;in(a);
    for(int i=0;i<n;i++){
        if(a[i]&1)
            o.pb(a[i]);
        else
            e.pb(a[i]);  
    }
    sort(o.B,o.E);sort(e.B,e.E);
    for(int i=0,j=0,k=0;i<n;i++){
        a[i]=(a[i]&1)?o[j++]:e[k++];
    }
    (is_sorted(a.B,a.E))?YES:NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}