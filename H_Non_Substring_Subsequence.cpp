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
    int n,q;cin>>n>>q;
    string s;cin>>s;
    int l,r;
    for(int i=0;i<q;i++){
        cin>>l>>r;
        if((s[l-1]=='0' && count(s.B,s.B+l-1,'0'))||(s[l-1]=='1' && count(s.B,s.B+l-1,'1')))
            YES;
        else if((s[r-1]=='0' && count(s.B+r,s.E,'0'))||(s[r-1]=='1' && count(s.B+r,s.E,'1')))
            YES;
        else
            NO;
    }

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}