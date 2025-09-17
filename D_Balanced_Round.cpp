#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,max=1;
        cin>>n>>k;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        int cnt=1;
        for(int i=0;i<n-1;i++)
        {
            if(a[i+1]-a[i]<=k)
                cnt++;
            if(cnt>max)
                max=cnt;
            if(a[i+1]-a[i]>k)
                cnt=1;   
        }
        cout<<n-max<<endl;
    }

    return 0;
}