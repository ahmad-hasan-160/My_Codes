/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

signed main(){
    fast_io;
    string a,b;
    cin>>a>>b;
    int p=0,n=0,c=0;
    for(int i=0;i<a.L;i++){
        (a[i]=='+')?p++:n++;
    }
    for(int i=0;i<b.L;i++){
        if(b[i]=='+')
            p--;
        else if(b[i]=='-')
            n--;
        else
            c++;    
    }
    cout<<fixed<<setprecision(10)<<1.0/pow(2,c)<<endl;
}