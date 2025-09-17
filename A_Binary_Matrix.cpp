/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    char a[n][m];
    int b[n]={0},d[m]={0},c=0,cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            b[i]=(b[i]^(a[i][j]-'0'));
        }
    }
    for(int i=0;i<m;i++,c=0){
        for(int j=0;j<n;j++){
            d[i]=(d[i]^(a[j][i]-'0'));   
        }   
    }
    int x=0,y=0;
    for(int i=0;i<n;i++){
        x+=b[i];
    }
    for(int i=0;i<m;i++){
        y+=d[i];
    }
    cout<<max(x,y)<<endl;
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}