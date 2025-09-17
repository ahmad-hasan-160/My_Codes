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
    int n,t;
    cin>>n>>t;
    vi a(n);
    in(a);
    int cur_sum=0,ans=0,cnt=0;
    for(int i=0,j=0;i<n;i++){
        cur_sum+=a[i];
        cnt++;
        if(cur_sum>t){
            cur_sum-=a[j];
            cnt--;
            j++;
        }
        ans=max(cnt,ans);
    }
    cout<<ans<<endl;
}