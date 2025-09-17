#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,cnt,min=INT_MIN;
    cin>>n;
    string s;
    char r[2];
    cin>>s;
    for(int i=1;i<n;i++)
    {
        cnt=0;
        for(int j=i;j<n;j++)
        {
            if(s[i-1]==s[j-1] && s[i]==s[j])
            {
                cnt++;
            }   
        }
        if(cnt>min)
        {
            r[0]=s[i-1];
            r[1]=s[i];
            min=cnt;
        }
    }
    cout<<r[0]<<r[1];

    return 0;
}