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

int cal(int n){
    return n*(n+1)/2;
}

signed main(){
   fast_io;
   int n,k;cin>>n>>k;
    string s;
    cin>>s;
    map<char,bool>m;
    char ch;
    for(int i=0;i<k;i++){
        cin>>ch;m[ch]=true;   
    }
    int cnt=0,ans=0;
    for(int i=0;i<n;i++){
        if(m[s[i]])
            cnt++;
        else{
            ans+=cal(cnt);
            cnt=0;
        }
    }
    ans+=cal(cnt);
    cout<<ans<<endl;
}