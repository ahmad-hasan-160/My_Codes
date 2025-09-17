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
    int n,ans,x,c=0;cin>>n;
    vi v(n);
    map<int,int>m;
    set<int>s;
    for(int i=0;i<n;i++){
        cin>>v[i];
        m[v[i]]++;
        s.insert(v[i]);   
    }
    vi w(s.B,s.E);
    ans=w[0];
    x=ans*m[w[0]];
    for(int i=0;i<w.L-1;i++){
        if(w[i]!=w[i+1] && x<w[i+1]){
            ans=w[i+1];
        }
        x+=w[i+1]*m[w[i+1]];
    }
    for(int i=0;i<n;i++){
        if(v[i]>=ans)
            c++;   
    }
    cout<<c<<endl;
    for(int i=0;i<n;i++){
        if(v[i]>=ans)
            cout<<i+1<<" ";   
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}