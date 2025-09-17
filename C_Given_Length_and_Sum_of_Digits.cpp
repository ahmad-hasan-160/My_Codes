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
    int n,m;cin>>n>>m;
    if(m==0 || n*9<m){
        if(m==0 && n==1)
            cout<<"0 0"<<endl;
        else    
            cout<<"-1 -1"<<endl;
        return 0;
    }
    string s(n,'0'),ss(n,'0');
    int x=m/9;
    if(m%9==0){
        if(n==x){
            string str(n,'9');
            cout<<str<<" "<<str<<endl;
            return 0;
        }
        s[0]='1';
        for(int i=1;i<n-x;i++){
            s[i]='0';
        }
        s[n-x]='8';
        for(int i=n-x+1;i<n;i++){
            s[i]='9';
        }   
        for(int i=0;i<n;i++){
            if(m<0)
                break;
            ss[i]=min(m,9LL)+'0';
            m-=9;
        }
        cout<<s<<" "<<ss<<endl;
        return 0;
    }
    if(x==0){
        if(n==1){
            cout<<m<<" "<<m<<endl;
            return 0;
        }
        s[0]='1';
        for(int i=1;i<n-1;i++){
            s[i]='0';
        }
        s[n-1]=m-1+'0';
        for(int i=0;i<n;i++){
            if(m<0)
                break;
            ss[i]=min(m,9LL)+'0';
            m-=9;
        }
        cout<<s<<" "<<ss<<endl;
        return 0;
    }
    s[0]='1';
    for(int i=1;i<n-x-1;i++){
        s[i]='0';
    }
    s[n-x-1]=m%9-((x==n-1)?0:1)+'0';
    for(int i=n-x;i<n;i++){
        s[i]='9';
    }
    for(int i=0;i<n;i++){
        if(m<0)
            break;
        ss[i]=min(m,9LL)+'0';
        m-=9;
    }
    cout<<s<<" "<<ss<<endl;
    return 0;
}