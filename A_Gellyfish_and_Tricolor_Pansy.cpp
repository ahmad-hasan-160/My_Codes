/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define G cout<<"Gellyfish\n"
#define F cout<<"Flower\n"
#define pb push_back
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
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int mf=min(b,d);
    int mg=min(a,c);
    mf=mf*2-1;
    mg=mg*2;
    (mf<=mg)?G:F;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}