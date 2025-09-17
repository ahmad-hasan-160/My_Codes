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
    int n;cin>>n;
    int a[n+1][n+1];
    vi v(2*n+1);
    map<int,int> m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            v[i+j]=a[i][j];   
            m[a[i][j]]++;
        }   
    }
    for(int i=1;i<=2*n;i++){
        if(m[i]==0){
            v[1]=i;
            break;
        }
    }
    for(int i=1;i<=2*n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}