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
    int l=1,r=1e9,mid;
    string s;
    while(l<=r){
        mid=(l+r+1)/2;
        cout<<"Q "<<mid<<endl;
        cin>>s;
        if(s=="<")
            r=mid-1;
        else if(s==">")
            l=mid;
        else if(s=="=")
            break;
    }
}

signed main(){
    fast_io;
    solve();
}