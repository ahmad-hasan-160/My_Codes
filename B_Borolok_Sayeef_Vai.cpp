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

void solve(){
    double a,b,p,q,s;
    ll x,y,z;
    double area;
    cin>>a>>b>>x>>y;
    area=a+2*b;
    x=90-x;
    y=90-y;
    z=180-(x+y);
    double rad_x=(x*acos(-1)/180.0);
    double rad_y=(y*acos(-1)/180.0);
    double rad_z=(z*acos(-1)/180.0);
    p=(1.0*sin(rad_y)/sin(rad_z))*a;
    q=(1.0*sin(rad_x)/sin(rad_z))*a;
    if(x==0 || y==0)
        area+=a;
    else
        area+=p+q;
    cout<<fixed<<setprecision(4)<<area<<endl;

}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}