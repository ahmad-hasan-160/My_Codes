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
    string s,t;cin>>s>>t;
    int j=t.L-1;
    for(int i=s.L-1;i>=0 && j>=0;i--){
        if(s[i]==t[j])
            j--;
        else if(s[i]=='?')
            s[i]=t[j--];
    }
    if(j<0){
        YES;
        for(int i=0;i<s.L;i++){
            if(s[i]=='?')
                s[i]='a';
        }
        cout<<s<<endl;
    }
    else
        NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}