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
    int n;
    cin>>n;
    map<int,int>m;
    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        m[x]++;   
    }
    vector<pair<int,int>>p;
    for(auto &x:m){
        p.pb({x.F,x.S});
    }
    sort(p.begin(),p.end(),[](pair<int,int> a,pair<int,int> b){
        return a.S<b.S;
    });
    int ans = 0;
    for(int i=0;i<p.size();i++){
        if(p[i].S==1 && i%2==0){
            ans+=2;
        }
        else if(p[i].S!=1)
            ans++;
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