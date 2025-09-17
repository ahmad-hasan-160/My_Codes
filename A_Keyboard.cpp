#include<bits/stdc++.h>
using namespace std;

int main()
{
    char ch;
    cin>>ch;
    string s,
    s1="qwertyuiop",s2="asdfghjkl;",s3="zxcvbnm,./";

    cin>>s;
    if(ch=='R')
    {
    for(int i=0;i<s.size();i++)
    {
        int cnt=0;
        for(int j=0;j<s1.size() && cnt==0;j++)
        {
            if(s[i]==s1[j])
            {
                cout<<s1[j-1];
                cnt=1;
                break;
            }
        }
        for(int j=0;j<s2.size() && cnt==0;j++)
        {
            if(s[i]==s2[j])
            {
                cout<<s2[j-1];
                cnt=1;
                break;
            }
        }
        for(int j=0;j<s3.size() && cnt==0;j++)
        {
            if(s[i]==s3[j])
            {
                cout<<s3[j-1];
                cnt=1;
                break;
            }
        }
    }
    }
    else
    {
        for(int i=0;i<s.size();i++)
    {
        int cnt=0;
        for(int j=0;j<s1.size() && cnt==0;j++)
        {
            if(s[i]==s1[j])
            {
                cout<<s1[j+1];
                cnt=1;
                break;
            }
        }
        for(int j=0;j<s2.size() && cnt==0;j++)
        {
            if(s[i]==s2[j])
            {
                cout<<s2[j+1];
                cnt=1;
                break;
            }
        }
        for(int j=0;j<s3.size() && cnt==0;j++)
        {
            if(s[i]==s3[j])
            {
                cout<<s3[j+1];
                cnt=1;
                break;
            }
        }
    }
    }


    return 0;
}