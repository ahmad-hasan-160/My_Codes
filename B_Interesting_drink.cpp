#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];   
    }
    sort(a,a+n);
    int q;
    cin>>q;
    int b[q];
    for(int i=0;i<q;i++)
    {
        cin>>b[i];
        if(b[i]>=a[n-1])
            cout<<n<<endl;
        else if(b[i]<a[0])
            cout<<"0"<<endl;
        else
        {
            int j=0,cnt=0;
            while(b[i]>=a[j] && j<n)
            {
                cnt++;
                j++;
            }
            cout<<cnt<<endl;
        }
           
    }
    
    return 0;
}