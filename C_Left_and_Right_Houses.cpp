#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,c1=0,c0=0,ans1,ans2;
        cin>>n;
        string s;
        cin>>s;
        int a1[n]={0},a0[n]={0};
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                c1++;
                a0[i]=c0;
                a1[i]=c1;
            }
            else
            {
                c0++;
                a0[i]=c0;
                a1[i]=c1;
            }
        }
        int mid=(n-1)/2;
        for(int i=mid;i>=0;i--)
        {
            int r1,l1,r0,l0;
            r1=a1[n-1]-a1[i];
            l0=a0[i];
            int conf1,conf0;
            (n-i)%2==0 ? conf1=(n-i)/2 : conf1=(n+1-i)/2;
            i%2==0 ? conf0=i/2 : conf0=(i+1)/2;
            if(r1>=conf1 && l0>=conf0)
            {
                ans1=i+1;
                break;
            }
        }
        for(int i=mid;i<n;i++)
        {
            int r1,l1,r0,l0;
            r1=a1[n-1]-a1[i];
            l0=a0[i];
            int conf1,conf0;
            (n-i)%2==0 ? conf1=(n-i)/2 : conf1=(n+1-i)/2;
            i%2==0 ? conf0=i/2 : conf0=(i+1)/2;
            if(r1>=conf1 && l0>=conf0)
            {
                ans2=i+1;
                break;
            }
        }
        ((n/2)-ans1<=(n/2)-ans2) ? cout<<ans1<<endl : cout<<ans2<<endl;


    }

    return 0;
}