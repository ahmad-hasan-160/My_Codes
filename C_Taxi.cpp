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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

signed main(){
    fast_io;
    int n,m,x;
    cin>>n>>m;
    vi a(n+m),b(n+m),ans(m);
    map<int,int>mp;
    for(int i=0;i<n+m;i++){
        cin>>a[i];
    }
    for(int i=0;i<n+m;i++){
        cin>>b[i];   
        if(b[i])
            mp[a[i]]++;
    }
    auto l=mp.begin();
    for(int i=0,j=0;i<n+m;i++){
        if(b[i]==0){
            auto r=l;
            ++r;
            int b=abs(l->F-a[i]);
            int d=1e12;
            if(r!=mp.end())
                d=abs(r->F-a[i]);
            if(b<=d){
                ans[j]++;
            }
            else{
                ++l;
                ++j;
                i--;
                if(l==mp.end())
                    break;
            }
        }
    }
    out(ans);
    cout<<endl;
}