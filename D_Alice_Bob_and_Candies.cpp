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
    vi v(n);in(v);
    int ta=v[0],tb=0,ca=ta,cb=0,tm=1;
    bool f=true;
    for(int i=1,j=n-1;i<=j && j>=i;){
        while(j>=i && cb<=ca){
            if(i==j){
                tm++;
                f=false;
                tb+=v[j];
                break;
            }
            cb+=v[j--];
            if(i==j && cb<=ca){
                tm++;
                tb+=cb+v[j];
                f=false;
                break;
            }
        }
        if(!f)
            break;
        tm++;
        tb+=cb;
        ca=0;
        while(i<=j && ca<=cb){
            if(i==j){
                tm++;
                f=false;
                ta+=v[j];
                break;
            }
            ca+=v[i++];
            if(i==j && ca<=cb){
                tm++;
                ta+=ca+v[i];
                f=false;
                break;
            }
        }
        if(!f)
            break;
        tm++;
        ta+=ca;
        cb=0;
    }
    cout<<tm<<" "<<ta<<" "<<tb<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}