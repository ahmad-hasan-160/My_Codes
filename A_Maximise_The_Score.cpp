#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        long long sum=0;
        cin>>n;
        int a[2*n];
        for(int i=0;i<2*n;i++)
        {
            cin>>a[i];   
        }
        sort(a,a+2*n);
        for(int i=1;i<=2*n;i+=2)
        {
            sum+=min(a[i-1],a[i]);
        }
        cout<<sum<<endl;
    }

    return 0;
}