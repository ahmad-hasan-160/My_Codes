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
    int n;
    cin>>n;
    vector<int> v(n);
    input(v);
    int ans1=0,ans2=0;
    for(int i=0;i<n;i++){
        if(v[i]==0)
            continue;
        for(int j=i+1;j<n;j++){
            if(v[i]>v[j]){
                break;
            }
            v[j]-=v[i];
        }
        ans1++;
    }
    for(int i=n-1;i>0;i--){
        if(v[i]==0)
            continue;
        for(int j=i-1;j>=0;j--){
            if(v[i]>v[j]){
                break;
                //cout<<j<<endl;
            }
            v[j]-=v[i];
        }
        outsl(v);
        cout<<endl;
        ans2++;
    }
    outsl(v);
    cout<<endl;
    //cout<<min(ans1,ans2)<<endl;
    cout<<ans2<<endl;


    return 0;
}