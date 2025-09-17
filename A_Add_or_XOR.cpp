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
    int a,b,x,y,ans=0,d=0;cin>>a>>b>>x>>y;
    if(a==b)
        cout<<ans<<endl;
    else if(a>b)
        cout<<((a&1 && a==b+1)?y:-1)<<endl;
    else if(x<=y)
        cout<<(b-a)*x<<endl;
    else{
        d=(b-a)/2;
        if((b-a)%2==0)
            ans+=d*(x+y);
        else{
            if(a&1)
                ans+=(d+1)*x+d*y;
            else
                ans+=d*x+(d+1)*y;
        }
        cout<<ans<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}