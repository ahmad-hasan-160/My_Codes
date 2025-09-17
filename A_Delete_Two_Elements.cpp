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
    vi a(n);
    int sum=0;
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        sum+=a[i];
    }
    if((sum*2)%n!=0){
        cout<<0<<endl;
        return;
    }
    int c=0;
    for(int i=0;i<n;i++){
        if(2*sum/n-a[i]==a[i] && m[a[i]]==1)
                continue;
        if(m[2*sum/n-a[i]]){
            if(2*sum/n-a[i]==a[i])
                c+=m[a[i]]*(m[a[i]]-1)/2;
            else
                c+=m[2*sum/n-a[i]]*m[a[i]];
            m[a[i]]=0;
            m[2*sum/n-a[i]]=0;
        }   
    }
    cout<<c<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}