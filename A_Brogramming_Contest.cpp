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
    int n;
    cin>>n;
    string s;
    cin>>s;
    int c=0,c1=0,c0=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1')
            c1++;
        else
            c0++;   
    }
    if(c1==n)
        cout<<1<<endl;
    else if(c0==n)
        cout<<0<<endl;
    else{
        if(s[0]=='1')  
            c++;
        for(int i=0;i<n-1;i++){
            if(s[i]!=s[i+1])
                c++;   
        }
        cout<<c<<endl;
    }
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