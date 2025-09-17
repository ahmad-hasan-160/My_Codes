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
    string s;cin>>s;
    int n=s.L;
    if(s[0]=='0'){
        if((s[2]=='0')||(s[2]<'5'))
            cout<<0<<endl;
        else
            cout<<1<<endl;
        return 0;
    }
    for(int i=0;i<n;i++){
        if(s[i]=='.'){
            if(s[i-1]=='9'){
                cout<<"GOTO Vasilisa."<<endl;
                return 0;
            }
            else if(s[i+1]<'5'){
                for(int j=0;j<i;j++){
                    cout<<s[j];
                }
                cout<<endl;
                return 0;
            }
            else{
                for(int j=0;j<i-1;j++){
                    cout<<s[j];
                }
                s[i-1]++;
                cout<<s[i-1]<<endl;
                return 0;
            }
        }
    }
}