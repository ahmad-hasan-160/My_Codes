#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int a,b,c;
    cin>>a>>b>>c;
    int gcd=__gcd(a,b);
    int d=__gcd(gcd,c);
    cout<<100<<endl;
    for(int i=0;i<50;i++){
        cout<<a<<" ";
    }
    for(int i=0;i<45;i++){
        cout<<b<<" ";
    }
    for(int i=0;i<4;i++){
        cout<<c<<" ";
    }
    cout<<c+1<<endl;

    return 0;
}