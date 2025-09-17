/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n;cin>>n;
    if(!(n&1)){
        cout<<n/2<<" "<<n/2<<endl;
        return;
    }
    else{
        for(int i=3;i*i<=n;i+=2){
            if(n%i==0){
                cout<<n/i<<" "<<n-n/i<<endl;
                return;
            }
        }
        cout<<1<<" "<<n-1<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}