#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
#define int long long
const int N=1e7+7,M=998244353;
using namespace std;

int fact(int n){
    if(n==1)
        return 1;
    return (n*fact(n-1))%M;
}

void solve(){
    string s;
    cin>>s;
    vector<int> v;
    int c=1,r=0,ans=1;
    for(int i=1;i<s.size();i++){
        if(s[i]!=s[i-1]){
            v.pb(c);
            c=1;
        }
        else{
            c++;
            r++;
        }
        if(i==s.size()-1)
            v.pb(c);
    }
    for(auto x:v){
        ans=(ans*x)%M;
    }
    if(r!=0)
        ans=(ans*fact(r))%M;
    cout<<r<<" "<<ans<<endl;
}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}