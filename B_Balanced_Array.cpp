#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int A[n];
        int x=(n*(n+1))/2;
        int oddsum=0,evensum=0;
        if(x%2!=0)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
            for(int i=2;i<=n;i+=2)
            {
                cout<<i<<" ";
                evensum+=i;
            }
            for(int i=1;i<=n;i+=2)
            {
                if(i==n-1)
                {
                    while((oddsum+i)!=evensum)
                    {
                        i+=2;
                    }
                }
                cout<<i<<" ";
                oddsum+=i;
            }
            cout<<endl;
        }
        

    }

    return 0;
}