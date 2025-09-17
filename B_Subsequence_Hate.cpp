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
    string s;
    cin>>s;
    int zero=count(s.B,s.E,'0'),one=count(s.B,s.E,'1');
    int z=0,o=0,ans=1e9;
    for(int i=0;i<s.L;i++){
        if(s[i]=='0'){
            ans=min({ans,z+one-o,o+min(one-o,zero-z)});
            z++;
        }
        else{
            ans=min({ans,z+min(one-o,zero-z),o+zero-z});
            o++;
        }
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}