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
    ll n,a,b,c,ans=0;
    cin>>n>>a>>b>>c;
    if(a+b+c>n){
        if(a>=n)
            ans+=1;
        else if(a+b>=n)
            ans+=2;
        else
            ans+=3;
        cout<<ans<<endl;
        return ;
    }
    ans=3*(n/(a+b+c));
    int left=n%(a+b+c);
    if(left==0){
        cout<<ans<<endl;
        return ;
    }
    if(left-a<=0)
        ans+=1;
    else if(left-a-b<=0)
        ans+=2;
    else
        ans+=3;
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