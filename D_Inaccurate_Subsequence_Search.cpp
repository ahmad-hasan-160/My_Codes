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
    int n,m,k,ans=0,c=0;cin>>n>>m>>k;
    vi a(n),b(m);
    map<int,int>ma,mb,mn;
    for(int i=0;i<n;i++)cin>>a[i];   
    for(int i=0;i<m;i++){
        cin>>b[i];
        mb[b[i]]++;   
    }
    mn=mb;
    for(int i=0;i<m-1;i++){
        if(mn[a[i]]){
            c++;
            mn[a[i]]--;
        }
        ma[a[i]]++;
    }
    for(int i=m-1,j=0;i<n;i++,j++){
        ma[a[i]]++;
        
        if(ma[a[i]]<=mb[a[i]])c++;

        if(c>=k)ans++;

        ma[a[j]]--;

        if(ma[a[j]]<mb[a[j]])c--;
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}