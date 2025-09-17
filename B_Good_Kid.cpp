#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,min=INT_MAX,cnt=0;
        cin>>n;
        int A[n];
        long long sum=1;
        for(int i=0;i<n;i++)
        {
            cin>>A[i];
            if(A[i]<min)
            {
                min=A[i];
            }
        }
        for(int i=0;i<n;i++)
        {
            if(A[i]==min && cnt==0)
            {
                sum*=(A[i]+1);
                cnt=1;
            }
            else
                sum*=A[i];
        }
        cout<<sum<<endl;
    }
    

    return 0;
}