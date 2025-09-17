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
    vi a(n);in(a);
    int x,y;
    x=(n*a[n-1]-a[0])/(n*n-1);
    y=(n*a[0]-a[n-1])/(n*n-1);
    if(x<0 || y<0){
        NO;
        return;
    }
    for(int i=0,j=1,k=n;i<n;i++,j++,k--){
        if(j*x+k*y!=a[i]){
            NO;
            return;
        }   
    }
    YES;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}