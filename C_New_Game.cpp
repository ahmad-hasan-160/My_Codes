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
    int n,k,c=0,mx=0,last;cin>>n>>k;
    vi a(n);in(a);
    sort(a.B,a.E);
    set<int>s;
    map<int,int>m;
    last=a[0];
    for(int i=0;i<n;i++){
        m[a[i]]++;
        if(a[i]<=last+1 && s.L<=k){
            c++;
            s.insert(a[i]);
            if(s.L>k){
                c-=m[*s.B];
                s.erase(s.B);
            }
            mx=max(mx,c);
        }
        else if(a[i]>last+1){
            c=1;
            s.clear();
            s.insert(a[i]);
        }
        last=a[i];
    }
    cout<<mx<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}