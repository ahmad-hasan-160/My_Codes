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
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int min=a[0];
        bool sort=true;
        int temp=n;
        while(temp--)
        {
            for(int i=1;i<n-1;i++)
            {
                if(a[i]>a[i-1] && a[i]>a[i+1])
                    swap(a[i],a[i+1]); 
            }
        }     
        for(int i=1;i<n;i++)
        {
            if(a[i]>=min)
               min=a[i];
            else
            {
                sort=false;
                break;
            }      
        }
        if(sort)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }    

    return 0;
}