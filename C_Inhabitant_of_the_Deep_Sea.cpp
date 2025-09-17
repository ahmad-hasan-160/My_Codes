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
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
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
    int t;
    cin>>t;
    ll n,k;
    while(t--)
    {
        cin>>n>>k;
        vector<int>a(n);
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        int i=0,j=n-1;
        while(i<=j)
        {
            int m=min(a[i],a[j]);
            if(i==j)
            {
                if(a[i]<=k)
                {
                    a[i]-=k;
                    cnt++;
                }
                break;
            }
            if(k>=2*m)
            {
                a[i]-=m;
                a[j]-=m;
                k-=2*m;
            }
            else
            {
                if(k%2)
                    a[i]-=(k+1)/2;
                else
                    a[i]-=k/2;

                a[j]-=k/2;
                k=0;     
            }
            if(a[i]==0)
            {
                cnt++;
                i++;
            }
            if(a[j]==0)
            {
                cnt++;
                j--;
            }
            if(k==0)
                break;
        }
        cout<<cnt<<nl;
        
        
    }

    return 0;
}