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
    int n;cin>>n;
    vi a(n);in(a);
    string ans;
    int i=0,j=n-1,boro=1;
    while(i<=j){
        if(boro){
            if(a[i]>a[j]){
                ans+='L';
                i++;
            }
            else{
                ans+='R';
                j--;
            }
        }
        else{
            if(a[i]<a[j]){
                ans+='L';
                i++;
            }
            else{
                ans+='R';
                j--;
            }
        }
        boro=!boro;
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}