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
        int a[n];
        int min=INT_MAX,index=0;
        bool valley=true;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]<min)
            {
                min=a[i];
                index=i;
            }   
        }
        for(int i=index;i<n-1;i++)
        {
            if(a[i]>a[i+1])
            {
                valley=false;
                break;
            }
        }
        if(valley)
        {
            for(int i=index;i>0;i--)
            {
                if(a[i]>a[i-1])
                {
                    valley=false;
                    break;
                }
            }
        }
        valley?YES:NO;

    }

    return 0;
}