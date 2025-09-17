#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        for(int i=1;i<=n;i*=2)
        {
            
            if(n%2==0 && k>(n/2))
            {
                k= k - n/2;
                n/=2;
            }
            else if(n%2!=0 && k>(n/2)+1)
            {
                k= k - n/2;
                n/=2;
            }
            else if(n%2!=0 && k<=(n/2)+1)
            {
                cout<<i*k*2 -1 <<endl;
                break;
            }
            else if(n%2==0 && k<=(n/2))
            {
                cout<<i*k*2 -1 <<endl;
                break;
            }
        }
    }
    
    return 0;
}