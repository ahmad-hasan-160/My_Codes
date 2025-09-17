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
#define i(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n;cin>>n;
    vi a(n);
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    int ans=0,c=0;
    for(int i=2;i<=2*n;i++,c=0){
        for(auto x:m){
            if(m[i-x.F]){
                c+=min(m[i-x.F],m[x.F]);
            }   
        }
        ans=max(ans,c);
    }
    cout<<ans/2<<endl;
    
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}