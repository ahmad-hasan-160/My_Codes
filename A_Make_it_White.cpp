#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=0;
        cin>>n;
        string A;
        for(int i=0;i<n;i++)
        {
            cin>>A[i];
            if(A[i]=='B' && cnt==0)
            {
                cnt=i+1;
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            if(A[i]=='B')
            {
                cnt=(i+1)-cnt+1;
                cout<<cnt<<endl;
                break;
            }
        }
    }

    return 0;
}