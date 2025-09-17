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
    int a,b;cin>>a>>b;
    int l=b-a;
    if(a==b){
        cout<<1<<endl;
        return 0;
    }
    if(l>=5){
        cout<<0<<endl;
        return 0;
    }
    a++;
    a%=10;
    for(int i=0,j=a+1;i<l-1;i++,j++){
        a*=j;
    }
    cout<<a%10<<endl;
    
}