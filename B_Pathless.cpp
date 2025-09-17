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
    int n,s,sum=0;cin>>n>>s;
    vi a(n);in(a);
    int x1=0,x2=0,x0=0;
    for(int i=0;i<n;i++){
        (a[i]==0)?x0++:(a[i]==1)?x1++:x2++; 
        sum+=a[i];  
    }
    if(s<sum){
        out(a);
        cout<<endl;
    }
    else if(s==sum||s!=sum+1)
        cout<<-1<<endl;
    else{
        for(int i=0;i<x0;i++)
            cout<<0<<" ";
        for(int i=0;i<x2;i++)
            cout<<2<<" ";
        for(int i=0;i<x1;i++)
            cout<<1<<" ";
        cout<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}