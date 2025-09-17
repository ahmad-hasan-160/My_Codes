#include<bits/stdc++.h>
using namespace std;

int main()
{
    int p;
    long long a[200001]={0};
    for(int i=1;i<=200000;i++)
    {
        p=i;
        while(p>0)
        {
            a[i]+=p%10;
            p/=10;
        }
        a[i]+=a[i-1];         
    }
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        cout<<a[n]<<endl;
    }
    return 0;
}