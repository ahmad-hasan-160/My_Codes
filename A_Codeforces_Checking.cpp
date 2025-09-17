#include<bits/stdc++.h>
using namespace std;

int main()
{
    char ch;
    string word="codeforces";
    int t;
    cin>>t;
    while(t--)
    {
        cin>>ch;
        bool cnt=false;
        for(int i=0;i<word.size();i++)
        {
            if(ch==word[i])
            {
                cnt=true;
                break;
            }
        }
        if(cnt)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }

    return 0;
}