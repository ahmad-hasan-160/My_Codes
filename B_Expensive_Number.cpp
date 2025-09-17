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
    string s;
    cin>>s;
    if(s.L==1){
        cout<<0<<endl;
        return;
    }
    int c=0;
    bool f=false;
    for(int i=s.L-1;i>=0;i--){
        if(s[i]=='0' && !f)
            c++;
        else if(s[i]!='0' && !f){
            f=true;
        }
        else if(s[i]!='0')
            c++;
    }
    cout<<c<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}