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
    int n,k;cin>>n>>k;
    int a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }   
    }
    for(int i=0;i<n/2;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]!=a[n-i-1][n-j-1]){
                if(k)
                    k-=2;
                else{
                    NO;
                    return;
                }
            }
        }   
    }
    if(n&1){
    for(int j=0,i=n/2;j<n/2;j++){
        if(a[i][j]!=a[i][n-j-1]){
            if(k)
                k--;
            else{
                NO;
                return;
            }
        }   
    }
    }
    YES;

}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}