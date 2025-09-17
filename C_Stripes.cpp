/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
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
    char a[8][8];
    bool R=0,B=0;
    for(int i=0,r=0,b=0;i<8;i++,r=0,b=0){
        for(int j=0;j<8;j++){
            cin>>a[i][j];
            if(a[i][j]=='R')r++;
            if(a[i][j]=='B')b++;
        }
        if(r==8)
            R=1;
        if(b==8)
            B=1;
    }
    for(int c=0,r=0,b=0;c<8;c++,r=0,b=0){
        for(int r=0;r<8;r++){
            if(a[r][c]=='R')r++;
            if(a[r][c]=='B')b++;
        } 
        if(r==8)
            R=1;
        if(b==8)
            B=1;  
    }
    if(R)
        cout<<'R'<<endl;
    else
        cout<<'B'<<endl;
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}