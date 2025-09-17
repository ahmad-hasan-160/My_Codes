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
    int n,m;
    cin>>n>>m;
    vector<vector<int>> a(n+1,vector<int>(m+1)),pf(n+1,vector<int>(m+1));
    vector<pair<int,int>> ind(n+1);   
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            pf[i][j]=a[i][j]+pf[i][j-1];
        }  
        ind[i]={pf[i][m],i};
    }
    sort(ind.begin()+1,ind.end(),[](pair<int,int>&a, pair<int,int>&b){
        return a.F>b.F;
    });
    int ans[n*m+1]={0};
    for(int i=1,k=1;i<=n;i++){
        for(int j=1;j<=m;j++,k++){
            ans[k]=a[ind[i].S][j]+ans[k-1];
        }
    }
    int r=0;
    for(int i=1;i<=n*m;i++){
        r+=ans[i];
    }
    cout<<r<<endl;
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