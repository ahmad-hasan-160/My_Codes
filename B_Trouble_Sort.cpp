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
    vi a(n),b(n),x,y;in(a);in(b);
    for(int i=0;i<n;i++){
        (b[i]==0)?x.pb(a[i]):y.pb(a[i]);   
    }
    ((!is_sorted(x.B,x.E)&&y.L==0) || (!is_sorted(y.B,y.E)&&x.L==0))?NO:YES;
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}