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
#define nl "\n"
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main()
{
    fast_io;
    int T;
    cin>>T;
    while(T--){
        ll n;
        cin>>n;
        ll a[n],sum=0;
        for(int i=0;i<n;i++){cin>>a[i];sum+=a[i];} 
        if(n<3){cout<<-1<<endl;continue;}  
        sort(a,a+n);
        ll max=*max_element(a,a+n);
        ll avg=ceil(sum/(n*2.0));
        ll loc=n/2;
        if(a[loc]<avg){cout<<0<<endl;continue;}
        cout<<n*2LL*a[loc]-sum+1<<endl;
    }

    return 0;
}