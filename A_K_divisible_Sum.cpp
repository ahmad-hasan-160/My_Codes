#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        ll n,k;
        cin>>n>>k;
        int cnt=1;
        if(k%n==0)
            cout<<k/n<<endl;
        else
        {
            if(k<n)
            {
                if(n%k!=0)
                    k*=((n/k)+1);
                else
                    k*=n/k;
                
                if(k%n==0)
                    cnt=0;

                cout<<k/n+cnt<<endl;
            }
            else
            {
                if(k%n==0)
                    cnt=0;

                cout<<k/n+cnt<<endl;
            }
        }
    }

    return 0;
}