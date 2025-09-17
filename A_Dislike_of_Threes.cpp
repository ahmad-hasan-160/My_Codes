#include<bits/stdc++.h>
using namespace std;

int main()
{
    
    vector<int>f(1001,0);
    for(int i=1,j=1;i<=1666;i++)
    {
        if(i%3!=0 && i%10!=3)
        {
            f[j]=i;
            j++;
        }

    }
    int t;
    cin>>t;
    while(t--)
    {
        int k;
        cin>>k;
        cout<<f[k]<<endl;

    }

    return 0;
}