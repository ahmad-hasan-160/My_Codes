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
    int o=n,e=n;
    --k;
    o-=k;
    e-=k*2;
    if((o%2 && o>0)||(e%2==0 && e>0)){
        YES;
        if(o%2 && o>0){
            cout<<o<<" ";
            for(int i=0;i<k;i++)
                cout<<1<<" ";
        }
        else{
            cout<<e<<" ";
            for(int i=0;i<k;i++)
                cout<<2<<" ";
        }
        cout<<endl;
        return;
    }
    NO;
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