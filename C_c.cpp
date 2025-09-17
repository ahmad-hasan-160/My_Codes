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
    int n;cin>>n;
    vi a(n);in(a);
    int r=0,b=0,c=0;
    for(int i=0;i<n;i++){
        if(a[i]==2)
            r++;
        else if(a[i]==1)
            b++;   
        else
            c++;
    }
    if(r==b)
        (c==0||c%2==0)?YES:NO;
    else if(r>b){
        if(b+c<r)
            NO;
        else if(b+c==r)
            YES;
        else{
            ((b+r+c)%2)?NO:YES;
        }
    }
    else{
        if(r+c<b)
            NO;
        else if(r+c==b)
            YES;
        else{
            ((b+r+c)%2)?NO:YES;
        }
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}