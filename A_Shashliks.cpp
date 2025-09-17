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
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int k,a,b,x,y;
    cin>>k>>a>>b>>x>>y;
    int p=0,q=0,r;
    if(k<a || k<b){
        if(k<a&&k<b)
            cout<<0<<endl;
        else if(k>=a)
            cout<<(k-a)/x+1<<endl;
        else
            cout<<(k-b)/y+1<<endl;
        return;
    }
    if(x<=y){
        p=(k-a)/x+1;
        r=k-p*x;
        if(r-b>=0)
            q=(r-b)/y+1;  
    }
    else{
        p=(k-b)/y+1;
        r=k-p*y;
        if(r-a>=0)
            q=(r-a)/x+1; 
    }
    p=max(0LL,p);
    q=max(0LL,q);
    cout<<p+q<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}