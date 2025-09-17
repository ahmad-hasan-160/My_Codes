#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int x1,y1,x2,y2,a;
    cin>>x1>>y1>>x2>>y2;
    if(x1==x2){
        a=abs(y1-y2);
        cout<<x1+a<<" "<<y1<<" "<<x1+a<<" "<<y2;
    }
    else if(y1==y2){
        a=abs(x1-x2);
        cout<<x1<<" "<<y1+a<<" "<<x2<<" "<<y1+a;
    }
    else if(abs(x1-x2)==abs(y1-y2))
        cout<<x1<<" "<<y2<<" "<<x2<<" "<<y1;
    else
        cout<<-1<<endl;
}