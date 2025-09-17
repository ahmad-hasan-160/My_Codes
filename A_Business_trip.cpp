#include<bits/stdc++.h>
using namespace std;

int main()
{
    int k,sum=0,cnt=0;
    cin>>k;
    int a[12];
    for(int i=0;i<12;i++)
    {
        cin>>a[i];
    }
    sort(a,a+12);
    for(int i=11;i>=0;i--)
    {
        if(sum<k)
        {
            sum+=a[i];
            cnt++;
        }
        if(sum>k || sum==k)
            break;
    }
    if(sum<k)
        cout<<"-1";
    else
        cout<<cnt;

    return 0;
}