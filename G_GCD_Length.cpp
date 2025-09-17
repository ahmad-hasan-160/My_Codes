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
    int t;
    cin>>t;
    ll a,b,c,y,z;
    while(t--)
    {
        cin>>a>>b>>c; 
        for(int i=1,j=1;j<=9;i*=10,j++)
        {
            if(a==j)
            {
                a=i;
                y=i*10-1;
            }
            if(b==j)
            {
                b=i;
                z=i*10-1;
            }
        }
        ll temp=0;
        string s;
        bool f=false;
        for(int i=a;i<=y;i++)
        {
            for(int j=b;j<=z;j++)
            {
                temp=__gcd(i,j);
                s=to_string(temp);
                if(s.size()==c)
                {
                    cout<<i<<" "<<j<<nl;
                    f=true;
                    break;
                }
                    
            } 
            if(f)
                break;  
        }
    }


    return 0;
}