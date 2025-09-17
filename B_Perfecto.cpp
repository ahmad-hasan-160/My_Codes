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
    int n,sum=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    int s=sqrt(sum),sq;
    if(sum==s*s){
        cout<<-1<<endl;
        return;
    }
    sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
        sq=sqrt(sum);
        if(sum==sq*sq){
            cout<<i+1<<" "<<i<<" ";
            sum+=i+1;
            i++;
        }
        else
            cout<<i<<" ";
    }
    cout<<endl;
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