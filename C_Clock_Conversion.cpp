#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
const int N=1e7+7,M=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        string hour=s.substr(0, 2);
        string minute=s.substr(3, 2);
        int h=stoi(hour);
        int m=stoi(minute);
        if(h<12 && h>=1)
            cout<<hour<<":"<<minute<<" AM"<<endl;
        else if(h==12)
            cout<<hour<<":"<<minute<<" PM"<<endl;
        else if(h<1)
            cout<<"12"<<":"<<minute<<" AM"<<endl;
        else if(h==24)
            cout<<"00"<<":"<<minute<<" AM"<<endl;
        else if(h>=22)
            cout<<h-12<<":"<<minute<<" PM"<<endl;
        else if(h>12 && h<22)
            cout<<"0"<<h-12<<":"<<minute<<" PM"<<endl;
    }

    return 0;
}