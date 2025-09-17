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
    int n,m,mx=0;cin>>n>>m;
    int a[n][m];
    vpi v;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            mx=max(mx,a[i][j]);
        }   
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==mx){
                v.pb({i,j});
                mp[j]++;
            }   
        }   
    }
    for(int i=0,f=0,pos;i<v.L;i++,f=0){
        pos=i;
        while(i<v.L && v[pos].F==v[i].F){
            mp[v[i].S]--;
            if(mp[v[i].S]==0)
                mp.erase(v[i].S);
            i++;
            f=1;
        }
        if(mp.L<=1){
            cout<<mx-1<<endl;
            return;
        }
        else{
            for(int j=i-1;j>=pos;j--)
                mp[v[j].S]++;
        }
        (f)?i--:i;
    }
    cout<<mx<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}