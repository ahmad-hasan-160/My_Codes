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
    int n,k,mid;cin>>n>>k;
    mid=n/2;
    vi a(n);in(a);
    sort(a.B,a.E);
    int cnt=0,l;
    if(a[mid+1]-a[mid]>=k){
        cout<<a[mid]+k<<endl;
        return 0;
    }
    for(int i=mid,j=1;i<n-1;i++,j++){
        cnt+=(a[i+1]-a[i])*j;
        if(cnt>=k){
            cnt-=(a[i+1]-a[i])*j;
            l=k-cnt;
            cout<<a[i]+(l/j)<<endl;
            return 0;
        }
    }
    l=k-cnt;
    mid++;
    cout<<a[n-1]+(l/mid)<<endl;
}