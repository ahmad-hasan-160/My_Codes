#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        vector<long long> a;
        for(int i=1;i<=n;i*=2)
        {
            for(int j=1 ; j*i<=n ; j+=2)
            {
                a.insert(j * i);
            }
        }
        cout<<a[k-1]<<endl;
    }
    
    return 0;
}