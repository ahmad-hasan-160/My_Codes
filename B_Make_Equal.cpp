#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=0,sum=0,av;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
        av=sum/n;
        for(int i=0;i<n-1;i++)
        {
            if(a[i]>av)
            {
                a[i+1]=a[i+1]+a[i]-av;
                a[i]=av;
            }
        }
        if(a[n-1]!=av)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;
    }

    return 0;
}