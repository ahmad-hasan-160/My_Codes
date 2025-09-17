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
    ll n,d,ans;
    cin>>n>>d;
    if(n>3){
        set<int>s={1,3,7};
        if(d==5)
            s.insert(5);
        if(d==3||d==6||d==9||n>5){
            s.insert(9);
        }
        for(auto x:s){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    else if(n==3){
        ans=d;
        vector<int>v;
        for(int k=1;k<6;k++){
            ans*=10;
            ans+=d;
        }
        for(int i=1;i<=9;i+=2){
            if(ans%i==0){
                v.pb(i);
            }
        }
        for(auto x:v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    else if(n==2){
        ans=d;
        vector<int>v;
        for(int k=1;k<2;k++){
            ans*=10;
            ans+=d;
        }
        for(int i=1;i<=9;i+=2){
            if(ans%i==0){
                v.pb(i);
            }
        }
        for(auto x:v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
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