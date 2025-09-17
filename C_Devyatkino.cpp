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
    int n,l,x;
    cin>>n;
    string s,str;
    s=to_string(n);
    l=s.size();
    int ans=99,t=10,add=9;
    bool f=false;
    for(int i=l-1;i>=0;i--,t*=10,add=9){
        x=n%t;
        //cout<<x<<endl;
        for(int j=1;j<=10;j++,add*=10,add+=9){
            x+=add;
            str=to_string(x);
            //cout<<add<<endl;
            for(auto z:str){
                if(z=='7'){
                    f=true;
                    ans=min(ans,j);
                    break;
                }
            }
            if(f)
                break;
        }
    }
    cout<<ans<<endl;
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