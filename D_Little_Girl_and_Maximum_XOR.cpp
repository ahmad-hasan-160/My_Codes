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

signed main(){
    fast_io;
    int l,r,ans=0;
    cin>>l>>r;
    for(int i=(int)log2(r);i>=0;i--){
        if(((1LL<<i)&r)==((1LL<<i)&l))
            continue;
        else{
            ans=(1LL<<(i+1))-1;
            break;
        }
    }
    cout<<ans<<endl;
}