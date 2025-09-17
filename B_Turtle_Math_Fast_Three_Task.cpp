#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,sum=0,c;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];   
        }
        if(sum%3==0)
            cout<<"0"<<endl;
        else if((sum+1)%3==0)
            cout<<"1"<<endl;
        else if(sum%3==1)
        {
            c=1;
            for(int i=0;i<n;i++)
            {
                if(a[i]%3==1)
                    c=0;
            }
            if(c)
                cout<<2<<endl;
            else
                cout<<1<<endl;
        }
        else if(sum%3==2)
        {
            cout<<"1"<<endl;
        }


    }

    return 0;
}