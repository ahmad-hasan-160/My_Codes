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
    int n,a,b,c,d,ans=0;cin>>n; 
    map<int,int>ms,m;
    vector<vi>v;
    while(n--){
        cin>>a;
        string s;cin>>s;
        if(s.L<=3){
            m[a]++;
            b=stoi(s);
            cin>>c>>d;
            v.pb({a,b,c,d});
        }
        else{
            (s=="favourably")?ms[a]++:ms[a];
        }
    }
    for(auto x:v){
        for(int i=1;i<4;i++){
            if(m[x[i]])
                m[x[i]]++;
        }
    }
    for(auto &[x,y]:m){
        if(y>1)
            y--;
    }
    for(auto x:v){
        for(int i=1;i<4;i++){
            if(ms[x[i]])
                ans+=m[x[0]];
        }
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}