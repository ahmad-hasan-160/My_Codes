#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        char ch1='A',ch2='A';
        if(n%2!=0)
            cout<<"NO"<<endl;
        else
        {
            cout<<"YES"<<endl;
            for(int i=0;i<n/2;i++)
            {
                cout<<ch1<<ch2;
                ch1++;
                ch2++;
            }
            cout<<endl;
        }
    }

    return 0;
}