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
    int a,b,n2,n3,n5,n7,n35,n37,n57,n357;
    cin>>a>>b;
    a--;
    n2=b/2-a/2;
    n3=b/3-a/3;
    (n3&1 && (a+a%3)%2==0)?n3=(n3+1)/2:n3/=2;
    n5=b/5-a/5;
    (n5&1 && (a+a%5)%2==0)?n5=(n5+1)/2:n5/=2;
    n7=b/7-a/7;
    (n7&1 && (a+a%7)%2==0)?n7=(n7+1)/2:n7/=2;
    n35=b/15-a/15;
    (n35&1 && (a+a%15)%2==0)?n35=(n35+1)/2:n35/=2;
    n37=b/21-a/21;
    (n37&1 && (a+a%21)%2==0)?n37=(n37+1)/2:n37/=2;
    n57=b/35-a/35;
    (n57&1 && (a+a%35)%2==0)?n57=(n57+1)/2:n57/=2;
    n357=b/105-a/105;
    (n357&1 && (a+a%105)%2==0)?n357=(n357+1)/2:n357/=2;
    int ans=(b-a)-n2-n3-n5-n7-n357+n35+n37+n57;
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}