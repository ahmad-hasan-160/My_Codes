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
    vi a(3);
    in(a);
    if(count(a.B,a.E,a[0])==3){
        YES;
        return;
    }
    int x,c;
    for(int i=0;i<3;i++){
        sort(a.rB,a.rE);
        x=a[0]-a[1];
        a[0]-=a[1];
        if(count(a.B,a.E,x)==a.L){
            YES;
            return;
        }
        a.pb(x);
        out(a);
        cout<<endl;
    }
    NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}