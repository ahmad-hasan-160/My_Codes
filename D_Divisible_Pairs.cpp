#include<bits/stdc++.h>
using namespace std;

    //Getting TLE using this approach!
    //Time complexity O(n^2) here.

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x,y,cnt=0;
        cin>>n>>x>>y;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if((a[i]+a[j])%x==0 && (a[i]-a[j])%y==0)
                {
                    cnt++;
                }
            }
        }
        cout<<cnt<<endl;
    }

    return 0;
}