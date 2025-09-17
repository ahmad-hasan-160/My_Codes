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
    int n,m,k,ans=0,cnt=1,z,o,a,c,d;
    cin>>n>>m>>k;
    string s;
    z=n;o=m;a=max(o,z);
    if(a==o){
        c=min(k,o);
        while(c--)
            s+='1';
        c=min(k,o);
        d=min(c,z);
        while(d--)
            s+='0';
        d=min(c,z);
        o-=c;z-=d;
        while(o>0 || z>0){
            if(o>0){
                s+='1';
                o--;
            }
            if(z>0){
                s+='0';
                z--;
            }
        }
        for(int i=0;i<n+m-1;i++){
            if(s[i]==s[i+1])
                cnt++;
            else
                cnt=1;
            ans=max(ans,cnt);
        }
        ans=max(ans,abs(n-m));
        (ans==k) ? cout<<s<<endl : cout<<-1<<endl;
    }
    else{ 
        c=min(k,z);
        while(c--)
            s+='0';
        c=min(k,z);
        d=min(c,o);
        while(d--)
            s+='1';
        d=min(c,o);
        z-=c;o-=d;
        while(o>0 || z>0){
            if(z>0){
                s+='0';
                z--;
            }
            if(o>0){
                s+='1';
                o--;
            }
        }
        for(int i=0;i<n+m-1;i++){
            if(s[i]==s[i+1])
                cnt++;
            else
                cnt=1;
            ans=max(ans,cnt);  
        }
        ans=max(ans,abs(n-m));
        (ans==k) ? cout<<s<<endl : cout<<-1<<endl;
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