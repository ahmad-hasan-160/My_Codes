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
    
}

signed main(){
    fast_io;
    int k,a,b;cin>>k>>a>>b;
    if(a>=k && b>=k)
        cout<<a/k+b/k<<endl;
    else if((k>a && k>b)||(a==0 && b%k!=0)||(b==0 && a%k!=0))
        cout<<-1<<endl;
    else if(a==0)
        cout<<b/k<<endl;
    else if(b==0)
        cout<<a/k<<endl;
    else if(a>=k && k>b){
        if(a%k==0)
            cout<<a/k<<endl;
        else
            cout<<-1<<endl;
    }
    else if(b>=k && k>a){
        if(b%k==0)
            cout<<b/k<<endl;
        else
            cout<<-1<<endl;
    }
}