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
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,ans=0;
    cin>>n;
    vector<int>r1(n),r2(n),v;
    input(r1);
    input(r2);
    for(int i=0;i<n;i++){
        if(r1[i]>r2[i]){
            ans+=r1[i];
        }    
    }
    for(int i=0;i<n;i++){
        if(r2[i]>=r1[i]){
            v.pb(r1[i]);
            ans+=r2[i];
        }   
    }
    if(v.size()>0){
        sort(v.rbegin(),v.rend());
        ans+=v[0];
    }
    else{
        sort(r2.rbegin(),r2.rend());
        ans+=r2[0];
    }
    cout<<ans<<endl;
}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}