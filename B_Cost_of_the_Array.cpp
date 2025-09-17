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
    int n,k;
    cin>>n>>k;
    vector<int> v(n),v2;
    input(v);
    if(n==k){
        for(int i=1;i<n;i+=2){
            v2.pb(v[i]);   
        }
        v2.pb(0);
        for(int i=0;i<v2.size();i++){
            if(v2[i]!=i+1){
                cout<<i+1<<endl;
                return;
            }
        }
    }
    for(int i=1;i<n-k+2;i++){
        if(v[i]!=1){
            cout<<1<<endl;
            return;
        }
    }
    cout<<2<<endl;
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