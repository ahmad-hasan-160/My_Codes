#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int s,r=0;
        cin>>s;
        int temp=s;
        while(temp>9)
        {
            int cashback=temp/10;
            temp = temp%10 + cashback;
            r+=cashback;
        }
        cout<<s+r<<endl;
    }

    return 0;
}