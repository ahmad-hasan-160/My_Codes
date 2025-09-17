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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n;
    cin>>n;
    string a,b;
    cin>>a>>b;
    int ob0=0,eb0=0,oa1=0,ea1=0;
    for(int i=0;i<n;i++){
        if(a[i]=='1'){
            if(i%2)
                oa1++;
            else
                ea1++;
        }
        if(b[i]=='0'){
            if(i%2)
                ob0++;
            else
                eb0++;
        }   
    }
    (ea1<=ob0 && oa1<=eb0)?YES:NO;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}