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
        if(n>52)
        {
            char ch='a'+ n-53;
            cout<<ch<<"zz"<<endl;
        }   
        else if(n==52)
        {
            cout<<"ayz"<<endl;
        }
        else if(n==27)
        {
            cout<<"aay"<<endl;
        }
        else if(n<52 && n>27)
        {
            char ch='a'+n-28;
            cout<<"a"<<ch<<"z"<<endl;
        }
        else if(n==26)
        {
            cout<<"aax"<<endl;
        }
        else if(n<26)
        {
            char ch=n-3+'a';
            cout<<"aa"<<ch<<endl;
        }
    }    

    return 0;
}