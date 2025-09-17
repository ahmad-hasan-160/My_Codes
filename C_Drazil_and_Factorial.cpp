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

signed main(){
    fast_io;
    int n;cin>>n;
    string s,ns;cin>>s;
    for(int i=0;i<n;i++){
        if(s[i]=='1'||s[i]=='0')
            continue;
        else if(s[i]=='4')
            ns+="322";
        else if(s[i]=='6')
            ns+="53";
        else if(s[i]=='8')
            ns+="7222";
        else if(s[i]=='9')
            ns+="7332";
        else
            ns+=s[i];
    }
    sort(ns.rB,ns.rE);
    cout<<ns<<endl;
}