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
#define ff first
#define ss second
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int x;
        int cnt1=0,cnt0=0;
        for(int i=0;i<n*2;i++){
            cin>>x;
            if(x)
                cnt1++;
            else
                cnt0++;   
        }
        int ansmin,ansmax;
        ansmin=cnt1%2;
        ansmax=min(cnt1,cnt0);
        cout<<ansmin<<" "<<ansmax<<endl;

    }

    return 0;
}