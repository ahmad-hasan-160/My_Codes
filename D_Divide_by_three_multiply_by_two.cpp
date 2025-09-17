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
    int n;cin>>n;
    vi a(n),ans,b;in(a);
    map<int,int>m;
    for(int i=0;i<n;i++)m[a[i]]++;
    int mini=*min_element(a.B,a.E);
    ans.pb(mini);
    for(int i=0;i<n;i++){
        if(mini%3==0 && m[mini/3]){
            ans.pb(mini/3);
            m[mini/3]--;
            mini/=3;
        }   
        else if(m[mini*2]){
            ans.pb(mini*2);
            m[mini*2]--;
            mini*=2;
        }
        else
            break;
    }  
    mini=*min_element(a.B,a.E);
    for(int i=0;i<n;i++){
        if(mini%2==0 && m[mini/2]){
            b.pb(mini/2);
            m[mini/2]--;
            mini/=2;
        }
        else if(m[mini*3]){
            b.pb(mini*3);
            m[mini*3]--;
            mini*=3;
        }   
        else
            break;
    }
    reverse(b.B,b.E);
    out(b);
    out(ans);
    cout<<endl;
}