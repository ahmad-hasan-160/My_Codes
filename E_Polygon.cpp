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
    int n;cin>>n;
    vector<vector<char>> v(n,vector<char>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];   
        }   
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(v[i][j]=='1'){
                if(v[i][j+1]!='1'&&v[i+1][j]!='1'){
                    NO;
                    return;
                }
            }
        }   
    }
    YES;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}