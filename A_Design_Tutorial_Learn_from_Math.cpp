#include<bits/stdc++.h>
using namespace std;

vector<bool>sieve_of_eratosthenes(int n)
{
    vector<bool>composite(n+1,false);
    for(int i=2;i*i<=n;i++)
    {
        if(!composite[i])
        {
            for(int j=i*i;j<=n;j+=i)
            {
                composite[j]=true;
            }
        }
    }
    return composite;
}

int main()
{
    int n;
    cin>>n;
    vector<bool> A = sieve_of_eratosthenes(n);
    for(int i=4;i<n;i++)
    {
        int j=n-i;
        if(A[i]==true && A[j]==true)
        {
            cout<<i<<" "<<j;
            return 0;
        }
    }
}