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
    int n,o=0,e=0,ans=0;
    cin>>n;
    vector<ll>a(n);
    input(a);
    sort(a.begin(),a.end());
    vector<ll>even,odd;
    for(int i=0;i<n;i++){
        if(a[i]&1){
            odd.pb(a[i]);
            o++;
        }
        else{
            even.pb(a[i]);
            e++;
        }   
    }
    if(o==n || e==n){
        cout<<ans<<endl;
        return;
    }
    ll cmp=*(--odd.end());
    ans=even.size();
    for(auto x :even){
        if(cmp<x){
            ans++;
            break;
        }
        cmp+=x;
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