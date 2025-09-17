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
    int n,a,b,c,d,sum=0;
    cin>>n>>a>>b>>c>>d;
    vi v(n);in(v);
    double x,dis=sqrt((a-c)*(a-c)+(b-d)*(b-d));
    x=dis-v[n-1];
    for(int i=0;i<n;i++){
        sum+=v[i];
    }  
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}