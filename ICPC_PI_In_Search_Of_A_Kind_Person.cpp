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
    float x,ans=0;
    cin>>x;
    if(x<=7500){
        ans= 12500 + x/0.2;
        cout<<ans<<endl;
        return 0;
    }
    else if(x<=27500){
        ans= 50000 + (x-7500)/0.4;
        cout<<ans<<endl;
        return 0;
    }
    else{
        ans=7500;
        for(int i=100001;i<=125000;i++){
            ans = 7500 + (i-50000)*.4 + ((i-100000)/2.0)*.4 ;
            if(ans==x){
                cout<<i<<endl;
                return 0;
            }
        }
        for(int i=125001;i<=150000;i++){
            ans = 12500 + (i-50000)*.4 ;
            if(ans==x){
                cout<<i<<endl;
                return 0;
            }
        }
        ans = 52500 ;
        float extra = x - ans ;
        ans=150000+(extra/.45);
        cout<<ans<<endl;
    }

    return 0;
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