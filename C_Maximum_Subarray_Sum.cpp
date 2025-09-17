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
    int n,k;cin>>n>>k;
    string s;cin>>s;
    vi a(n);in(a);
    int cs=0,ms=-1e18,zc=0,pos=0;
    for(int i=0;i<n;i++){
        cs+=a[i];
        ms=max(cs,ms);
        if(cs<0 || s[i]=='0')
            cs=0;   
    }
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            zc++;
            pos=i;
            break;   
        }
    }
    if(ms>k || (ms!=k && zc==0)){
        NO;return;
    }
    YES;
    if(ms==k){
        for(int i=0;i<n;i++){
            if(s[i]=='0')
                cout<<(int)-1e18<<" ";
            else
                cout<<a[i]<<" ";   
        }
        cout<<endl;
        return;
    }
    int cs1=0,cs2=0,ms1=0,ms2=0;
    for(int i=pos+1;i<n;i++){
        if(s[i]=='0')
            break;
        cs1+=a[i];
        ms1=max(cs1,ms1);
    }
    for(int i=pos-1;i>=0;i--){
        cs2+=a[i];
        ms2=max(cs2,ms2);
    }
    int x=k-(ms1+ms2);
    bool f=true;
    for(int i=0;i<n;i++){
        if(f && s[i]=='0'){
            cout<<x<<" ";
            f=false;
        }   
        else if(s[i]=='0')
            cout<<(int)-1e18<<" ";
        else
            cout<<a[i]<<" "; 
    }
    cout<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}