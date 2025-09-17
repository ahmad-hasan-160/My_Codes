#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,i;
        cin>>n;
        for(i=0;i<31;i++)
        {
            if(pow(2,i)>=n)
                break;
        }
        long long u=pow(2,i);
        long long l=pow(2,i-1);
        if(u==n)
            cout<<u<<endl;
        else
            cout<<l<<endl;
    }

    return 0;
}