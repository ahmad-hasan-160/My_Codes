#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e7+7;
ll hsh[N];


#include<bits/stdc++.h>
using namespace std;
int main()
{
    hsh[1]=1;
    int temp=0;
    for(int i=2,j=1;i<=2000;i++)
    {
        temp+=i-2;
        hsh[i]+=hsh[i-1]+i+temp;
    }
    int n;
    cin>>n;
    cout<<hsh[n];

    return 0;
}