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
    string s;cin>>s;
    bool f=1;
    int n=s.L;
    for(int i=0;i<n;i++){
        cout<<s[i];
        if(i<n-1 && s[i]==s[i+1] && f){
            f=0;
            if(s[i]<'z')
                cout<<(char)(s[i]+1);
            else
                cout<<(char)(s[i]-1);
        }
    }
    if(f){
        if(s[n-1]<'z')
            cout<<(char)(s[n-1]+1);
        else
            cout<<(char)(s[n-1]-1);
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}