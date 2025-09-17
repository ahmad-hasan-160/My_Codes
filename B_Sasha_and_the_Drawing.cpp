#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,r=0;
        cin>>n>>k;
        if(k>2*(2*n-2))
        {
            r = k - 2*(2*n-2);
            cout<<r+(2*n-2)<<endl;
        }
        else
        {
            if(k%2!=0)
            {
                k+=1;
                r= k/2;
                cout<<r<<endl;
            }
            else
                cout<<k/2<<endl;
        }
    }

    return 0;
}