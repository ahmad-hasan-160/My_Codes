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
    int k,x,a,b;cin>>k>>x;
    a=(1LL<<(k+1))-x,b=x;
    vi v;
    if((1LL<<k)==x){
        cout<<0<<endl<<endl;return;
    }
    while(1){
        if(b<a){
            a-=b;
            b*=2;
            v.pb(1);
        }
        else if(b>a){
            b-=a;
            a*=2;
            v.pb(2);
        }
        else{
            cout<<v.L<<endl;
            reverse(v.B,v.E);
            out(v);cout<<endl;
            return;
        }
    }
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}