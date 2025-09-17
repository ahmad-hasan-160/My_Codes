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
    int n;
    cin>>n;
    string s;
    cin>>s;
    vi v(n);
    set<int>st;
    for(int i=1;i<=n;i++){
        st.insert(i);
    }
    int l=0,r=0,ll,rr;
    for(int i=0;i<n-1;i++){
        (s[i]=='<')?l++:r++;
    }   
    ll=l+((l)?0:1);
    rr=n-r+((r)?1:0);
    for(int i=0;i<n-1;i++){
        if(s[i]=='<'){
            v[i+1]=ll;
            st.erase(ll);
            ll--;
        } 
        else{
            v[i+1]=rr;
            st.erase(rr);
            rr++;
        }
    }
    v[0]=*st.begin();
    out(v);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}