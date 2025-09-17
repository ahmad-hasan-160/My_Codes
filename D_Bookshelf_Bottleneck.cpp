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
const int M=1e9+7;
using namespace std;

signed main(){
    fast_io;
    int N,H;
    cin>>N>>H;
    int a[N],b[3],ans=0;
    bool f=false;
    for(int i=0;i<N;i++){
        cin>>b[0]>>b[1]>>b[2];
        if(b[0]>H && b[1]>H && b[2]>H)
            f=true;
        else{
            sort(b,b+3);
            if(H>=b[2]||H>=b[1])
                ans+=b[0];
            else
                ans+=b[1];
        }
    }
    if(f){
        cout<<"impossible"<<endl;
        return 0;
    }
    cout<<ans<<endl;

    return 0;
}