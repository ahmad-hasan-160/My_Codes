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
    int x,xx,n,m,mn,mx,nn,mm;cin>>x>>n>>m;
    n=min(n,30LL);
    m=min(m,30LL);
    xx=x;nn=n;mm=m;
    while(nn--)
        xx/=2;
    while(mm--)
        xx=(xx+1)/2;
    mx=xx;

    xx=x;nn=n;mm=m;
    while(mm--)
        xx=(xx+1)/2;
    while(nn--)
        xx/=2;
    mn=xx;
    
    cout<<mn<<" "<<mx<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}