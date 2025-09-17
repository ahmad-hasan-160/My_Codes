#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,temp,j;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]<=a[i-1] && i!=0)
            {
                int m=a[i-1]/a[i];
                a[i]*=m+1;
            } 
        }
        cout<<a[n-1]<<endl;
    }

    return 0;
}