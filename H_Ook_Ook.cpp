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

signed main(){
    fast_io;
    string s;
    cin>>s;
    int n=s.size();
    string O,K;
    O=".-.-";
    K=".-";
    for(int i=0;i<n;i++){
        if(s[i]=='O')
            cout<<O;
        else
            cout<<K;
    }
    cout<<endl;

    return 0;
}