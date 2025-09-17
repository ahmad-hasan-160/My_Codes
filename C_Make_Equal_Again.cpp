#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,c=0,d=0;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        for(int i=0;i<n;i++)
        {
            if(a[i]==a[0])
                c++;
            else
                break;  
        }
        if(a[n-1]==a[0])
        {
            for(int i=n-1;i>=0;i--)
            {
                if(a[i]==a[0])
                    c++;
                else
                    break;
            }
            
        }
        else if(a[n-1]!=a[0])
        {
            for(int i=n-1;i>=0;i--)
            {
                if(a[i]==a[n-1])
                    d++;
                else
                    break;
            }
        }
        if(c==n || c>n)
            cout<<"0"<<endl;
        else if(c>d)
            cout<<n-c<<endl;
        else if(d>c)
            cout<<n-d<<endl;
        else if(c==d)
            cout<<n-c<<endl;

    }

    return 0;
}