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
    int n,q;cin>>n>>q;
    vi a(n),p(n);in(a);
    string s;cin>>s;
    for(int i=1;i<n;i++){
        a[i]=max(a[i-1],a[i]);
    }
    for(int i=0;i<n;i++){
        if(a[i]!=i+1)
            p[i]=1;
    }
    int c=0,x;
    for(int i=0;i<n-1;i++){
        if(p[i] && s[i]=='L'&&s[i+1]=='R'){
            c++;
        }
    }  
    while(q--){
        cin>>x;x--;
        if(x+1<n && p[x] && s[x]=='L'&&s[x+1]=='R')
            c--;
        else if(x>0 && p[x-1] && s[x-1]=='L'&&s[x]=='R')
            c--;
        if(x+1<n && p[x] && s[x]=='R'&&s[x+1]=='R')
            c++;
        else if(x>0 && p[x-1] && s[x-1]=='L'&&s[x]=='L')
            c++;
        s[x]=((s[x]=='R')?'L':'R');
        (c==0)?YES:NO;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}