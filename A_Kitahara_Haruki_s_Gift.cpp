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
    int n;
    cin>>n;
    int a[n],c1=0,sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        (a[i]==100)?c1++:c1;
        sum+=a[i];
    }
    sum/=2;
    ((sum%200==100 && c1>=1)||(sum%200==0))?YES:NO;
}

int main(){
    fast_io;
    solve();

    return 0;
}