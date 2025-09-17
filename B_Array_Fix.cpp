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
        for(int i=0;i<a.size();i++)
        {
            cin>>a[i];
        }
        for(int i=n-1;i>0;i--)
        {
            if(a[i]<a[i-1])
            {
                if((a[i-1]<10) || (a[i-1]%10<a[i-1]/10) || (a[i-1]%10>a[i]))
                {
                    possible=false;
                    break;
                }
                else
                    a[i-1]/=10;

            }
        }
        if(!possible)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;

    }

    return 0;
}
