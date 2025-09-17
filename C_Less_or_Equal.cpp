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
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    input(v);
    sort(v.begin(),v.end());
    int ans=v[k-1];
    int x=count(v.begin(),v.end(),ans);
    if(x>1){
        bool f=false;
        for(int i=k;i<n;i++){
            if(v[i]==ans){
                f=true;
                break;
            }
        }
        if(f)
            cout<<-1<<endl;
        else
            cout<<ans<<endl;
    }
    else if(k==0){
        if(v[0]==1)
            cout<<-1<<endl;
        else
            cout<<1<<endl;
    }
    else
        cout<<ans<<endl;
    return 0;
}