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
    string s,ss="nanjing",z="";
    cin>>s;
    int ans=0,cnt,ind=LLONG_MAX;
    for(int i=0;i<n;i++){
        cnt=0;
        for(int j=i,k=0;j<min(i+7,n);j++){
            if(s[j]==ss[k++])
                cnt++;
        }
        if(cnt==7){
            ans++;
            ind=min(ind,i);
        }
    }
    if(s.size()<=7){
        cout<<ans<<endl;
    }
    else{
        for(int i=n-7;i<n;i++){
            z+=s[i];
        }
        bool f=false;
        for(int i=0;i<min({n,k,ind});i++){
            z.erase(z.begin());
            z.insert(z.end(),s[i]);
            if(z==ss){
                if(!f){
                    ind=n-i;
                    f=true;
                }
                ans++;
            }
        }
        cout<<ans<<endl;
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