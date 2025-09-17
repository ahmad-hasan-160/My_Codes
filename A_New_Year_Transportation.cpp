#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,t;
    cin>>n>>t;
    int a[n-1];
    for(int i=0;i<n-1;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n-1;)
    {
        i+=a[i];
        if(i+1==t)
        {
            cout<<"YES";
            break;
        }
        else if(i+1>t)
        {
            cout<<"NO";
            break;
        }
    }

    return 0;
}