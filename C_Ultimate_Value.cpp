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
    int n,a=0,b=0,ans=0;cin>>n;
    vi v(n);in(v);
    vpi alice,bob;
    for(int i=0;i<n;i++){
        (i&1)?b+=v[i]:a+=v[i];
        if(i&1)
            bob.pb({v[i],i});
        else
            alice.pb({v[i],i});
    }
    if(n==2){
        if(a>b)
            cout<<a-b<<endl;
        else
            cout<<b-a+1<<endl;
        return;
    }
    sort(bob.rB,bob.rE);
    sort(alice.B,alice.E);
    int x=alice[0].F,y=alice[0].S,p,f=0;
    for(int i=0;i<bob.L;i++){
        if(bob[i].F<x)
            break;
        if(ans<max(ans,(bob[i].F-x)+(max(bob[i].S,y)-min(bob[i].S,y)))){
            ans=max(ans,(bob[i].F-x)+(max(bob[i].S,y)-min(bob[i].S,y)));
            py=bob[i].S;
            f=1;
        }
    }
    if(ans>((n&1)?n-1:))
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}