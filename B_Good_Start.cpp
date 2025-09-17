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
    int w,h,a,b,x1,y1,x2,y2,x,y;
    cin>>w>>h>>a>>b>>x1>>y1>>x2>>y2;
    if(x1>x2)
        swap(x1,x2);
    if(y1>y2)
        swap(y1,y2);
    x=x2-(x1+a);y=y2-(y1+b);
    if(y<0)
        (x%a==0)?YES:NO;
    else if(x<0)
        (y%b==0)?YES:NO;
    else
        (x%a==0||y%b==0)?YES:NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}