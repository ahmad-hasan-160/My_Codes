/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,r=0,q=0;cin>>n;
    string s,ss,ans;cin>>ss;
    for(int i=0,f=1;i<n;i++){
        if(ss[i]=='0'&&f)
            continue;
        else{
            f=0;
            s.pb(ss[i]);
        }   
    }
    n=s.L;
    if(n==1){
        cout<<s<<endl;
        return;
    }
    vi pf(n);
    pf[0]=s[0]-'0';
    for(int i=1;i<n;i++){
        pf[i]=pf[i-1]+(s[i]-'0');   
    }
    for(int i=n-1;i>=0;i--){
        n=s[i]-'0'+q;
        if(i==0){
            s=to_string(n);
            reverse(s.B,s.E);
            ans+=s;
        }
        else{
            q=(n+pf[i-1])/10;
            r=(n+pf[i-1])%10;
            ans+=r+'0';
        }
    }   
    reverse(ans.B,ans.E);
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}