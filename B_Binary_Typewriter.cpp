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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,ans=0;cin>>n;
    string s;
    cin>>s;
    vi v;
    bool f=0,g=0;
    for(int i=0,c=0;i<n;c=0){
        int ch=s[i];
        if(s[i]=='0')
            f=1;
        if(s[i]=='1')
            g=1;
        while(i<n && ch==s[i]){
            c++;
            i++;
        }   
        v.pb(c);
    }
    for(int i=0;i<v.L;i++){
        ans+=v[i];
    }
    if(!g){
        cout<<v[0]<<endl;
        return;
    }
    if(!f){
        cout<<v[0]+1<<endl;
        return;
    }
    if(v.L==2){
        cout<<--ans+v.L<<endl;
        return;
    }
    if(s[0]=='0'){
        (v.L>3)?cout<<--ans+v.L-2<<endl:cout<<--ans+v.L-1<<endl;
    }else{
    (v.L>2)?cout<<--ans+v.L-1<<endl:cout<<--ans+v.L<<endl;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}