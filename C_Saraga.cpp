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
    string s,t,ans;
    cin>>s>>t;
    map<char,int>m;
    for(int i=0;i<t.size()-1;i++){
        m[t[i]]=i+1;
    }
    bool f=false;
    for(int i=1;i<s.size();i++){
        if(m[s[i]]){
            f=true;
            break;
        }
    }
    int mn=INT_MAX,ln=INT_MAX;
    int fe=0,ss=0;
    for(int i=1;i<s.size();i++){
        if(m[s[i]]==0)
            ln=INT_MAX;
        else
            ln=i+t.size()-(m[s[i]]-1);
        mn=min(mn,ln);
        if(ln==mn){
            fe=i,
            ss=m[s[i]]-1;
        }
    }
    if(!f){
        cout<<-1<<endl;
        return;
    }
    for(int i=0;i<fe;i++){
        cout<<s[i];
    }
    for(int i=ss;i<t.size();i++){
        cout<<t[i];
    }
    
}

int main(){
    fast_io;
    solve();
    return 0;
}