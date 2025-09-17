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
    string s;
    cin>>s;
    bool fr[3]={false};
    int ans=INT_MAX,a,b,c;
    for(int i=0;i<s.size();i++){
        if(s[i]=='1'){
            fr[0]=true;
            a=i;
        }
        if(s[i]=='2'){
            fr[1]=true;
            b=i;
        }
        if(s[i]=='3'){
            fr[2]=true;
            c=i;
        }
        if(fr[0]&&fr[1]&&fr[2])
            ans=min(ans,max({a,b,c})-min({a,b,c})+1);
    }
    if(!fr[0]||!fr[1]||!fr[2])
        cout<<0<<endl;
    else
        cout<<ans<<endl;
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