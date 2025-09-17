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

void solve(){
    
}

signed main(){
    fast_io;
    int n;
    cin>>n;
    vi a(n);
    in(a);
    int l=0,r=0;
    for(int i=0;i<n-1;i++){
        if(a[i+1]<a[i]){
            l=i;
            while(i<n-1 && a[i+1]<a[i]){
                i++;
            }
            r=i;
            break;
        }   
    }
    reverse(a.B+l,a.B+r+1);
    is_sorted(a.B,a.E)?cout<<"yes"<<endl<<l+1<<" "<<r+1<<endl:cout<<"no"<<endl;
    
}