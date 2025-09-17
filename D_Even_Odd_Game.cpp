/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n;
    cin>>n;
    vi a,b;
    int x,alice=0,bob=0;
    for(int i=0;i<n;i++){
        cin>>x;
        if(x&1)
            b.pb(x);
        else
            a.pb(x);   
    }
    sort(a.rB,a.rE);
    sort(b.rB,b.rE);
    for(int i=0,bb=0,aa=0;i<n;i++){
        if(i%2==0){
            if(aa>=a.L||(bb<b.L && b[bb]>a[aa]))
                bb++;
            else{
                alice+=a[aa];
                aa++;
            }
        }   
        else{
            if(bb>=b.L||(aa<a.L && b[bb]<a[aa]))
                aa++;
            else{
                bob+=b[bb];
                bb++;
            }
        }
    }
    if(alice>bob)
        cout<<"Alice"<<endl;
    else if(alice<bob)
        cout<<"Bob"<<endl;
    else
        cout<<"Tie"<<endl;
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}