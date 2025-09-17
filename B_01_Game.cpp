#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       int cnt=0;
       string str;
       cin>>str;
       vector<char> s(str.begin(),str.end());
       // it constructs a vector s containing all the characters
       // from the beginning to the end of the input string str.   
       for(int i=0;i<s.size();i++)
       {
           for(int j=i+1;j<s.size();j++)
           {
               if(s[i]!=s[j])
               {
                    cnt++;
                    s.erase(s.begin()+j);
                    s.erase(s.begin()+i);
                    i--;
                    break;
               }
           }
       }
    if(cnt%2!=0)
        cout<<"DA"<<endl;
    else
        cout<<"NET"<<endl; 
    }

    return 0;
}