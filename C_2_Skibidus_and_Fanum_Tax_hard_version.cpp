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
    int n,m,x,lb;
    cin>>n>>m;
    int a[n],b[m];
    for(int i=0;i<n;i++)cin>>a[i];   
    for(int i=0;i<m;i++)cin>>b[i];
    sort(b,b+m);
    a[0]=min(a[0],b[0]-a[0]); 
    for(int i=1;i<n;i++){
        x=a[i-1]+a[i];
        lb=*lower_bound(b,b+m,x);
        if(lower_bound(b,b+m,x)==b+m){
            continue;
        }
        if(a[i-1]<=min(a[i],lb-a[i]))
            a[i]=min(a[i],lb-a[i]);
        else if(a[i-1]<=max(a[i],lb-a[i]))
            a[i]=max(a[i],lb-a[i]);
    }
    (is_sorted(a,a+n))?YES:NO;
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