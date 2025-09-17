#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
const int N=1e7+7,M=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n+1],b[n+1];
        int hsh[n+1]={0},pf[n+1]={0};
        int hsh2[n+1]={0},pf2[n+1]={0};
        int hsh3[n+1]={0},pf3[n+1]={0};
        ll sum1=0,sum2=0,sum3=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            b[i]=a[i];  
        }
        for(int i=1;i<=n;i++)
        {
            if(!a[i])
                hsh3[i]++;

            pf3[i]=hsh3[i]+pf3[i-1];   
        }
        for(int i=1;i<=n;i++)
        {
            if(a[i])
                sum3+=pf3[n]-pf3[i];   
        }
        for(int i=n;i>1;i--)
        {
            if(a[i])
            {
                a[i]=0;
                break;
            }
        }
        for(int i=1;i<=n;i++)
        {
            if(!b[i])
            {
                b[i]=1;
                break;
            }
        }
        for(int i=1;i<=n;i++)
        {
            if(!a[i])
                hsh[i]++;

            pf[i]=hsh[i]+pf[i-1];   
        }
        for(int i=1;i<=n;i++)
        {
            if(a[i])
                sum1+=pf[n]-pf[i];   
        }
        for(int i=1;i<=n;i++)
        {
            if(!b[i])
                hsh2[i]++;

            pf2[i]=hsh2[i]+pf2[i-1];   
        }
        for(int i=1;i<=n;i++)
        {
            if(b[i])
                sum2+=pf2[n]-pf2[i];   
        }
        max(sum1,sum2)>sum3 ? cout<<max(sum1,sum2)<<endl: cout<<sum3<<endl; 
    
    }

    return 0;
}