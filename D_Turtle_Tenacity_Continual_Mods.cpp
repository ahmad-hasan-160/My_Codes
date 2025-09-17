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
        for(int i=0;i<n;i++)
        {
            flag:;
            if(a[i]%a[i+1]==0)
            {
                swap(a[i+1],a[i+2]);
                goto flag;
            }

        }

    }

    return 0;
}