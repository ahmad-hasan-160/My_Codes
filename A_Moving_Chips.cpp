#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=0,c;
        cin>>n;
        bool a[n],f=true;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==true && f==true)
            {
                c=i;
                f=false;
            }
        }
        for(int j=n-1;j>c;j--)
        {
            if(a[j])
            {
                for(;j>c;j--)
                {
                    if(!a[j])
                        cnt++;
                }
            }
        }
        cout<<cnt<<endl;

    }

    return 0;
}