#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=0,s1=0,f1=0;
        cin>>n;
        string s,f;
        cin>>s>>f;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
                s1++;
            if(f[i]=='1')
                f1++;
            if(s[i]!=f[i])
            {
                cnt++;
                if(s[i]=='1')
                    cnt--;
            }
        }
        if(s1>f1)
            cout<<cnt+s1-f1<<endl;
        else
            cout<<cnt<<endl;
    }

    return 0;
}