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
    vi a(n),b(n);in(a);in(b);
    if(a[n-1]!=b[n-1]){
        NO;
        return;
    }
    for(int i=0;i<n;i++){
        if(a[i]!=b[i]){
            int f=1,pos;
            for(int j=i,x=0;j<n;j++){
                x^=a[j];
                if(x==b[i]){
                    pos=j;
                    f=0;
                    break;
                }
            }
            if(f){
                NO;
                return;
            }
            else{
                for(int j=pos-1;j>=i;j--){
                    a[j]=a[j]^a[j+1];
                }
                for(int k=i;k<pos;k++){
                    if(a[k]!=b[k]){
                        NO;
                        return;
                    }
                }
                i=pos-1;
            }
        }
    }
    YES;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}