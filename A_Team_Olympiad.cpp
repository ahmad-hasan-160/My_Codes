#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int A[n];
    vector<int>a1,a2,a3;
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
        if(A[i]==1)
        {
            a1.insert(i+1);
        }
        else if(A[i]==2)
        {
            a2.insert(i+1);
        }
        else
        {
            a3.insert(i+1);
        }   
    }   
    int l= min(min(a1.size(),a2.size()),a3.size());
    if(l==0)
        cout<<"0";
    else
    {
        for(int i=0;i<l;i++)
        { 
            cout<<a1[i]<<" "<<a2[i]<<" "<<a3[i]<<endl;
        }
    }

    return 0;
}