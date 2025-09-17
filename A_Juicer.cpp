#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,b,d,cnt=0;
    cin>>n>>b>>d;
    int a[n];
    long long sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]<=b)
        {
            sum+=a[i];
            if(sum>d)
            {
                cnt++;
                sum=0;
            }
        }   
    }
    cout<<cnt<<endl;


    return 0;
}