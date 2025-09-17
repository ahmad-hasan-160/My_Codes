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
    int a,b;cin>>a>>b;
    if(b&1){
        a*=b;
        b=1;
        if((a+b)&1)
            cout<<-1<<endl;
        else
            cout<<a+b<<endl;
    }
    else{
        a=(a*b/2)+2;
        if(a&1)
            cout<<-1<<endl;
        else
            cout<<a<<endl;
    }

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}