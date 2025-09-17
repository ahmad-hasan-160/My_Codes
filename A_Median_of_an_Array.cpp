#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=1;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        sort(a,a+n);
        int m=ceil(1.0*n/2);
        a[m-1]++;
        for(int i=m;i<n;i++)
        {
            if(a[i]<a[m-1])
            {
                cnt++;
            }
            else
                break;
        }
        cout<<cnt<<endl;

    }

    return 0;
}