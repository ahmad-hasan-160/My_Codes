/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#include <numeric>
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

int cal(int N,int n){
    return (N*(N+1)/2)-(n*(n+1)/2);
}

void solve(){
    int n,x,y,l,a,b,c,pos,neg;
    cin>>n>>x>>y;
    l=lcm(x,y);
    a=n/y-n/l;
    b=n-n/x;
    c=b+n/l;
    pos=cal(n,b);
    neg=a*(a+1)/2;
    neg+=cal(c,b);
    cout<<pos-neg<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}