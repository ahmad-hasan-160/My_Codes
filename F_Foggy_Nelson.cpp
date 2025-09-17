#include<bits/stdc++.h>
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
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    
}

signed main(){
    fast_io;
    while(1){
    int n;
    cin>>n;
    if(n==0)
        return 0;
    int a[n],r=300;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(r-a[i]>=0)
            r-=a[i];  
    }
    cout<<300-r<<endl;
    }


    return 0;
}