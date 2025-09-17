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
    int n,x,l,r;cin>>n>>x;
    string s;cin>>s;
    l=x,r=x;
    if(count(s.B,s.E,'#')==0 || x==1 || x==n){
        cout<<1<<endl;
        return;
    }
    while(r<n && s[r]=='.')
        r++;
    while(l>=0 && s[l]=='.')
        l--;
    if(s[x]=='.' && s[x-2]=='.')
        cout<<max(min(x,n-r+1),min(n-x+1,l+2))<<endl;
    else
        cout<<min(x,n-x+1)<<endl;   
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}