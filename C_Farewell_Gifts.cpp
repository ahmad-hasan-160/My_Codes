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

signed main(){
    fast_io;
    int n,k;cin>>n>>k;
    vi a(n);
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        a[i]%=k;
        m[a[i]]++;
    }   
    int ans=0;
    for(int i=0;i<n;i++){
        if(m[k-a[i]] && m[a[i]]){
            if(k-a[i]==a[i] && m[a[i]]==1)
                continue;
            ans+=2;
            m[a[i]]--;
            m[k-a[i]]--;
        }  
    }
    if(m[0]&1)
        m[0]--;
    cout<<m[0]+ans<<endl;

}