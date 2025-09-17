#include<bits/stdc++.h>
using namespace std;

int main()
{
    int w,y;
    cin>>w>>y;
    int r=max(w,y);
    int numerator=7-r,denominator=6;
    while((numerator%2==0 && denominator%2==0) || 
          (numerator%3==0 && denominator%3==0))
    {
        if(numerator%2==0)
        {
            numerator/=2;
            denominator/=2;
        }
        else
        {
            numerator/=3;
            denominator/=3;
        }
    }
    cout<<numerator<<"/"<<denominator<<endl;

    return 0;
}