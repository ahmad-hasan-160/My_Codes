#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,sum=0;
        string s;
        cin>>x;
        for(int i=9;i>0;i--)
        {
            if(sum+i<=x)
            {
                sum+=i;
                s.insert('0'+i);
            }
        }
        reverse(s.begin(),s.end());
        if(sum==x)
            cout<<s<<endl;
        else
            cout<<-1<<endl; 
    }

    return 0;
}