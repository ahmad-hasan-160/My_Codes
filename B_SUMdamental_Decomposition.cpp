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
    int n,x,sum=0,cnt=0,e=0;
    cin>>n>>x;
    cnt=__builtin_popcount(x);
    if(n<=cnt)
        sum=x;
    else if(x==1)
        (n%2)?sum=n:sum=n-1+4;
    else if(x==0){
        if(n==1)
            sum=-1;
        else{
            if(n%2)
                sum=n-1+4;
            else
                sum=n;
        }
    }
    else{
        e=n-cnt;
        if(e%2)
            sum=x+e+1;
        else
            sum=x+e;
    }
    cout<<sum<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}