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
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n;cin>>n;
    string s;cin>>s;
    map<char,int>m;
    for(int i=0;i<n;i++){
        if(i+1<n && s[i]==s[i+1])
            continue;
        if(m[s[i]]==0)
            m[s[i]]=1;
        else{
            NO;
            return;
        }
    }
    YES;
}

signed main(){fast_io;int T;cin>>T;
   while(T--)solve();return 0;}