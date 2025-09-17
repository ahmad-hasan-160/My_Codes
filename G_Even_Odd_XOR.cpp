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
    int n;cin>>n;
    if(n==3)
        cout<<"1 2 3";
    else if(n==4)
        cout<<"1 2 3 0";
    else if(n&1){
        if((n/2)&1){
            for(int i=1;i<=n;i++)
                cout<<i<<" ";
        }
        else{
            for(int i=2;i<=n;i++)
                cout<<i<<" ";
            cout<<0;
        }
    }
    else{
        if((n/2)&1){
            cout<<(1<<30)+2<<" ";
            for(int i=3;i<n;i++)
                cout<<i<<" ";
            cout<<0<<" "<<(1<<30);
        }
        else{
            for(int i=1;i<n;i++)
                cout<<i<<" ";
            cout<<0;
        }
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}