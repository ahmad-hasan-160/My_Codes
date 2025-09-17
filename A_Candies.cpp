#include<bits/stdc++.h>
using namespace std;

bool hasFractionalPart(double num)
{
    return num!=trunc(num);
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        double n,sum=1;
        cin>>n;
        for(int i=1;i<30;i++)
        {
            sum+=pow(2,i);
            if(!hasFractionalPart(n/sum))
                break;
        }
        cout<<fixed<<setprecision(0)<<n/sum<<endl;
    }

    return 0;
}