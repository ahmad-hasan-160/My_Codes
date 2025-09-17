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
    int n,l,r,k;
    cin>>n>>l>>r>>k;
    if(n&1)
        cout<<l<<endl;
    else{
        if((int)log2(l)==(int)log2(r)||n==2)
            cout<<-1<<endl;
        else
            cout<<((k<n-1)?l:1LL<<((int)log2(l)+1))<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}