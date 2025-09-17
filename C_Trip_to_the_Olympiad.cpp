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
    int l,r,a=0,b=0,c=0,lm,rm,pos=-1;cin>>l>>r;
    if(l+2==r){
        cout<<l<<" "<<l+1<<" "<<l+2<<endl;
        return;
    }
    lm=(int)log2(l);rm=(int)log2(r);
    for(int i=rm;i>=0;i--){
        a+=1<<i;
        pos=i-1;
        if(a>r)
            a-=1<<i;
        else if(l<=a && a<=r)
            break;
    }
    for(int i=pos;i>=0;i--){
        b+=1<<i;
        pos=i;
        if(b>r)
            b-=1<<i;
        else if(l<=b && b<=r)
            break;
    }
    if(b<l)
        b+=1<<rm;
    c=(1<<pos)-1;
    if(c<l)
        c+=(1<<pos);
    cout<<a<<" "<<b<<" "<<c<<" "<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}