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
int a[21];

int binex(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans*=a;
        }
        a*=a;
        b>>=1;
    }
    return ans;
}

void solve(){
    int n,x,r,pos,ans=0;cin>>n;
    for(int i=0;i<21;i++){
        if(n<a[i]){
            x=a[i-1];pos=i-1;break;
        }
        else if(n==a[i]){
            x=a[i];pos=i;break;
        }
    }
    ans=(x*3+pos*x/3)*(n/x);
    n-=x*(n/x);
    for(int i=pos-1;i>=0;i--){
        if(a[i]<=n){
            ans+=(a[i]*3+i*a[i]/3)*(n/a[i]);
            n-=a[i]*(n/a[i]);
        }
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    for(int i=0;i<21;i++)a[i]=binex(3,i);
    while(T--)
       solve();
}