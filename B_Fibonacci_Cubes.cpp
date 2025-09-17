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

int fib(int n){
    if(n==2||n==1)
        return n;
    return fib(n-1)+fib(n-2);
}

bool fit(int w,int l,int h){
    
}

void solve(){
    int n,m;cin>>n>>m;
    vi v;
    while(n!=0)
        v.pb(fib(n--));
    int w,l,h;
    for(int i=0;i<m;i++){
        cin>>w>>l>>h;
        if(v[0]>h){
            cout<<0;
            continue;
        }
        vi s;
        for(int i=0;i<v.L;i++){
            if(min(l,w)-v[i]>=0)
                s.pb(v[i]);
            else
                break;
            (l>=w)?l-=v[i]:w-=v[i];
        }
        for(int i=s.L;i<v.L;i++){
            for(int j=0;j<s.L;j++){
                
            }
        }
        
    }
    cout<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}