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
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int a[n];
    set<int>sB,sR;
    for(int i=0;i<n;i++){
        cin>>a[i];   
    }
    int mB=-1,mR=-1;
    for(int i=0;i<n;){
        while(i<n && s[i]=='B'){
            mB=max(mB,a[i]);
            i++;
        }
        if(mB!=-1)
            sB.insert(mB);
        while(i<n && s[i]=='R'){
            mR=max(mR,a[i]);
            i++;
        }
        if(mR!=-1)
            sR.insert(mR);
        mB=-1;
        mR=-1;
    }
    for(auto x:sB)
        cout<<x<<" ";
    cout<<endl;
    for(auto x:sR)
        cout<<x<<" ";
    cout<<endl;
    sB.clear();
    sR.clear();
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