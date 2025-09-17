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
    int n,k,pb,ps;
    while(t--)
    {
        cin>>n>>k>>pb>>ps;
        int p[n+1],a[n+1];
        ll rb=0,rs=0;
        for(int i=1;i<=n;i++)
        {
            cin>>p[i];   
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];   
        }
        bool f1=false,f2=false;
        if(a[p[pb]]<=a[pb])
        {
            rb+=1LL*a[pb]*k;
            f1=true;
        }
        if(a[p[ps]]<=a[ps])
        {
            rs+=1LL*a[ps]*k;
            f2=true;
        }
            while(k--)
            {
                if(f1==false)
                {
                    if(a[p[pb]]>a[pb])
                    {
                        rb+=a[pb];
                        pb=p[pb];
                    }
                    else
                    {
                        rb+=a[pb]*(k+1);
                        f1=true;
                    }
                }
                    
                if(f2==false)
                {
                    if(a[p[ps]]>a[ps])
                    {
                        rs+=a[ps];
                        ps=p[ps];
                    }
                    else
                    {
                        rs+=a[ps]*(k+1);
                        f2=true;
                    }
                }
                if(f1==true && f2==true)
                    break;
            }
        if(rb>rs)
            cout<<"Bodya"<<nl;
        else if(rs>rb)
            cout<<"Sasha"<<nl;
        else
            cout<<"Draw"<<nl;

    }

    return 0;
}