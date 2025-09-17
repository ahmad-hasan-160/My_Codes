#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int n;
    cin>>n;
    vector<pair<string,int>>p;
    map<string,int>m;
    string key;
    int value,max=INT_MIN;
    while(n--){
        cin>>key>>value;
        m[key]+=value;
        p.pb({key,m[key]});
    }
    for(auto &x:m){
        if(x.second>max){
            max=x.second;
        }
    }
    for(auto &x:p){
        if(x.second>=max && m[x.first]==max){
            cout<<x.first<<endl;
            break;
        }
    }
    return 0;
}