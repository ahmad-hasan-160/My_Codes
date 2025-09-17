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
    while(t--)
    {
        int n,c,d;
        cin>>n>>c>>d;
        vector<int>a(n*n),b(n*n);
        bool pa=true;
        for(int i=0;i<n*n;i++)
        {
            cin>>a[i];
        }
        sortvi(a);
        int row=a[0],col;
        for(int i=0;i<n*n;i+=n)
        {
            col=row;
            for(int j=0;j<n;j++)
            {
                b[i+j]=col;
                col+=d;
            }
            row+=c;
        }
        sortvi(b);
        for(int i=0;i<n*n;i++)
        {
            if(a[i]!=b[i])
            {
                pa=false;
                break;
            }
        }
        pa ? YES : NO ;
        
    }

    return 0;
}