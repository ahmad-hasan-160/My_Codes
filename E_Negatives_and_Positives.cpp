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
        int a[n],neg=0;
        ll sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]<0){
                neg++;
                a[i]=-a[i];
            }  
            sum+=a[i]; 
        }
        sortii(a,n);
        if(neg%2)
            sum-=2*a[0];
        cout<<sum<<endl;


    }

    return 0;
}