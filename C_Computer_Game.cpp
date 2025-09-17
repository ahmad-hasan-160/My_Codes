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
    int k,n,a,b;
    cin>>n>>k>>a>>b;
    int x=(n-b*k)/(a-b);
    if(x<0){
        cout<<-1<<endl;
        return;
    }
    if((a-b)*x+b*k<n)
        cout<<min(x,k)<<endl;
    else if((a-b)*(x-1)+b*k<n)
        cout<<min(x-1,k)<<endl;
    else
        cout<<-1<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}