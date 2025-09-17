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
        int cnt=0,flag=0;
        for(int i=0;i<n-1;i++)
        {
            if(s[i]=='A' && s[i+1]=='B')
            {
                cnt++;
                swap(s[i],s[i+1]);
                int j=i;
                while(i!=0 && s[j]=='B' && s[j-1]=='A' && j>flag)
                {
                    cnt++;
                    swap(s[j],s[j-1]);
                    j--;
                }
                flag=i+1;
            }
        }
        cout<<cnt<<endl;

    }    

    return 0;
}