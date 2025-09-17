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
        int n,k;
        cin>>n>>k;
        map<int,int>m;
        int key,val,temp=k;
        while(k--){
            cin>>key>>val;
            m[key]+=val;
        }
        multiset<int>ms;
        for(auto &x:m){
            ms.insert(x.ss);
        }
        ll ans=0;
        for(auto it=ms.rbegin();it!=ms.rend();it++){
            ans+=(*it);
            n--;
            temp--;
            if(min(n,temp)==0)
                break;
        }
        cout<<ans<<endl;
    }

    return 0;
}