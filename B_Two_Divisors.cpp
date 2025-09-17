#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b,rem,n1,n2;
        cin>>a>>b;
        n1=b,n2=a;
        while(n2!=0)
        {
            rem=n1%n2;
            n1=n2;
            n2=rem;
        }
        long long gcd=n1;
        long long lcm=(a*b)/gcd;
        if(lcm==b)
        {
            lcm*=(b/a);
        }
        cout<<lcm<<endl;

    }
    

    return 0;
}