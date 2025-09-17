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
    
}

signed main(){
    fast_io;
    int n,k;cin>>n>>k;
    int h=n/2;
    h-=h%(k+1);
    if(n&1)
        cout<<h/(k+1)<<" "<<h-h/(k+1)<<" "<<n-h<<endl;
    else
        cout<<h/(k+1)<<" "<<h-h/(k+1)<<" "<<n-h<<endl;
}