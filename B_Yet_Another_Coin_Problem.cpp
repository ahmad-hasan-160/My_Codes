#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    int n,r=0;
    cin>>n;
    if(n>=15)
    {
        if((n-20)%15==0)
        {
            r=(n-20)/15;
            r+=2;
            n=0;
        }
        else if((n-23)%15==0)
        {
            r=(n-23)/15;
            r+=3;
            n=0;
        }
        else if((n-25)%15==0)
        {
            r=(n-25)/15;
            r+=2;
            n=0;
        }
        else
        {
            r+=n/15;
            n%=15;
        }
    }
    if(n>=10)
    {
        if(n==12)
        {
            r+=n/6;
            n%=6;
        }
        else
        {
            r+=n/10;
            n%=10;
        }
    }
    if(n>=6)
    {
            r+=n/6;
            n%=6;
    }
    if(n>=3)
    {
        r+=n/3;
        n%=3;
    }
    if(n>=1)
    {
        r+=n;
    }
    cout<<r<<endl;

    }

    return 0;
}
