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
    int n,r=1,c=1;cin>>n;
    int v[n+1][n+1];
    for(int i=n*n-1,j=1;i>=0;c++,j++){
        for(int k=j;k<=n-j+1;k++){
            v[r][c++]=i--;
        }
        c--;
        for(int k=j;k<=n-j;k++){
            v[++r][c]=i--;
        }
        for(int k=j;k<=n-j;k++){
            v[r][--c]=i--;
        }
        for(int k=j;k<=n-j-1;k++){
            v[--r][c]=i--;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}