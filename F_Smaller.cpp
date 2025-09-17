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
    int q,d,k;cin>>q;
    string s;
    bool f=0,g=0;
    int c1=0,c2=0;
    while(q--){
        cin>>d>>k>>s;
        if(d==1){
            for(int i=0;i<s.L;i++){
                if(s[i]=='a')
                    c1+=k;
                else
                    f=1;
            }
        }
        else{
            for(int i=0;i<s.L;i++){
                if(s[i]=='a')
                    c2+=k;
                else
                    g=1;
            }
        }
        if(g)YES;
        else if(!g && !f && c1<c2)YES;
        else NO;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}