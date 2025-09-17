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
    int n,m1=0,m2=0,neg=0,pos=0;cin>>n;
    vi a(n),b(n);in(a);in(b);
    for(int i=0;i<n;i++){
        if(a[i]==-1 && b[i]==-1)
            neg++;
        else if(a[i]==1 && b[i]==1)
            pos++;
        else if(a[i]==1)
            m1++;
        else if(b[i]==1)
            m2++;
    }
    if(m1<m2)
        swap(m1,m2);
    int dif=m1-m2;
    if(dif>=neg){
        m1-=neg;
        if(m1-m2<=pos){
            pos-=(m1-m2);
            cout<<m1+pos/2<<endl;
        }
        else
            cout<<m2+pos<<endl;
    }
    else{
        neg-=dif;
        m1=m2;
        m2-=(neg+1)/2;
        neg-=(neg+1)/2;
        m1-=neg;
        m2+=(pos+1)/2;
        pos-=(pos+1)/2;
        m1+=pos;
        cout<<min(m1,m2)<<endl;
    }
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}