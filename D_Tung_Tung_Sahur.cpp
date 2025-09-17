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
    string s,p;
    cin>>s>>p;  
    int i=0,j=0;
    for(;i<s.L && j<p.L;i++,j++){
        int c1=1,c2=1;
        char ch=s[i];
        while(i+1<s.L && s[i+1]==ch){
            i++;
            c1++;
        }
        if(ch!=p[j]){
            NO;
            return;
        }
        while(j+1<p.L && p[j+1]==ch){
            j++;
            c2++;
        }
        if(c2<c1 || c2>c1*2){
            NO;
            return;
        }     
    }
    (i==s.L && j==p.L)?YES:NO;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}