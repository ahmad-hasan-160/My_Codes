#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        bool possible=true;
        int n;
        cin>>n;
        vector<int>a(n);
        long long sum=0;
        for(int i=0;i<a.size();i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
        for(int i=0;i<n-1;i++)
        {
            if(a[i]>=a[i+1])
            {
                if((a[i]<10) || (a[i]/10>a[i]%10) || (i>0 && a[i]/10<a[i-1]) || (a[i]%10>a[i+1]))
                {
                    possible=false;
                    break;
                }
                else
                    a[i]/=10;
            }
        }
        if(sum==0)
            cout<<"YES"<<endl;
        else if(!possible)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;

    }

    return 0;
}
