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
        string s;
        cin>>s;
        bool ugly=false;
        int cnt=0;
        for(int i=0;i<n-2;i++)
        {
            if((s[i]=='m' && s[i+1]=='a' && s[i+2]=='p') ||
                (s[i]=='p' && s[i+1]=='i' && s[i+2]=='e'))
            {
                ugly=true;
                cnt++;
                i+=2;
            }
        }
        if(!ugly)
            cout<<0<<endl;
        else
        {
            cout<<cnt<<endl;
        }
    }

    return 0;
}