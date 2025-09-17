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
    int n,f,k,x;
    cin>>n>>f>>k;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];  
    }
    x=a[f-1];
    sort(a,a+n,greater<int>());
    if(n==1 || k==n){
        YES;
        return;
    }
    int ind;
    for(int i=0;i<n;i++){
        if(a[i]==x){
            ind=i;
            break;
        }   
    }
    if(k<ind+1)
        NO;
    else{
        for(int i=ind+1;i<=k;i++){
            if(a[i]!=a[i-1]){
                YES;
                return;
            }
        }
        cout<<"MAYBE"<<endl;
    }
}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}