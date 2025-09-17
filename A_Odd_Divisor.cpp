#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,cnt=0;
        cin>>n;
        if(n%2!=0)
            cout<<"yes"<<endl;
        else
        {
            while(n>2)
            {
                n/=2;
                if(n%2!=0)
                {
                    cnt++;
                    break;
                }
            }
            if(cnt==1)
                cout<<"yes"<<endl;
            else
                cout<<"no"<<endl;
        }
    }

    return 0;
}