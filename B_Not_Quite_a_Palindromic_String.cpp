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
    int n,k,cnt=0;cin>>n>>k;
    string s;cin>>s;
    int one=count(s.B,s.E,'1');
    int zero=count(s.B,s.E,'0');
    int b=min(one,zero);
    int a=max(one,zero);
    int l=n/2-k;
    if(b<l){
        NO;
        return;
    }
    b-=l;
    a-=l;
    int p=b/2+a/2;
    (p==k)?YES:NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}