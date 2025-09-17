#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,l,cnt=0;
        cin>>a>>b>>l;
        for(int k=1;k<=l;k++){
            if(l%k==0){
                int temp=l;
                temp/=k;
                if(temp%a==0 || temp%b==0 || temp%__gcd(a,b)==0)
                    cnt++;
                cout<<k<<" ";
            }
            else
                continue;
        }   
        cout<<endl<<cnt<<endl;
    }


    return 0;
}