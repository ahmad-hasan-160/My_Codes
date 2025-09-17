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
    
}

signed main(){
    fast_io;
    string s,t;cin>>s>>t;
    int n=s.L,m=t.L,aut=0,arr=0,c=0;
    for(int i=0,j=0;i<n && j<m;i++){
        if(s[i]==t[j])j++;
        if(j==m)aut=1;
    }
    map<char,int>ms,mt;
    for(int i=0;i<n;i++)ms[s[i]]++;
    for(int i=0;i<m;i++)mt[t[i]]++;
    if(ms==mt)arr=1;
    for(int i=0;i<m;i++){
        if(ms[t[i]]){
            c++;
            ms[t[i]]--;
        }   
    }
    if(aut)
        cout<<"automaton"<<endl;
    else if(arr)
        cout<<"array"<<endl;
    else if(c==m)
        cout<<"both"<<endl;
    else
        cout<<"need tree"<<endl;
}