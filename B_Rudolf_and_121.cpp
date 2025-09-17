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
        bool cnt=false;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        for(int i=1;i<n-1;i++)
        {
            a[i]-=2*a[i-1];
            a[i+1]-=a[i-1];
            a[i-1]=0;

            if(a[i]<0 || a[i+1]<0)
            {
                cnt=true;
                break;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(a[i]!=0)
            {
                cnt=true;
                break;
            }   
        }
        if(cnt)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;
        

    }

    return 0;
}