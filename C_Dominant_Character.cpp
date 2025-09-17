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
    int n,ans=1e9;cin>>n;
    string s;cin>>s;
    bool f=0;
    if(s.find("aa")!=string::npos){
        ans=min(ans,2LL);
        f=1;
    }
    if(s.find("aba")!=string::npos||s.find("aca")!=string::npos){
        ans=min(ans,3LL);
        f=1;
    }
    if(s.find("abca")!=string::npos||s.find("acba")!=string::npos){
        ans=min(ans,4LL);
        f=1;
    }
    if(s.find("abbacca")!=string::npos||s.find("accabba")!=string::npos){
        ans=min(ans,7LL);
        f=1;
    }
    cout<<((f)?ans:-1)<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}