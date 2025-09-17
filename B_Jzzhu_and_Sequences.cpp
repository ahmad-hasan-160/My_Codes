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
int M=1e9+7;
void solve(){
    
}

signed main(){
    fast_io;
    int x,y,n,ans=0;
    cin>>x>>y>>n;
    if(n<=2)
        ans=(n==1)?x%M:y%M;
    else{
        int r=n/3;
        if(r&1){
            if(n%3==0)
                ans=(y-x)%M;
            else if(n%3==1)
                ans=(-x)%M;
            else
                ans=(-y)%M;
        }
        else{
            if(n%3==0)
                ans=(x-y)%M;
            else if(n%3==1)
                ans=x%M;
            else
                ans=y%M;
        }
    }
    cout<<((ans<0)?(ans+M)%M:ans)<<endl;

}