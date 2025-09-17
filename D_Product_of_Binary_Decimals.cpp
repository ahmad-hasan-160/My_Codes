#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"

bool checking(int n, int itr)
{
    string s=to_string(n);
    bool divisible = true;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]!='0' && s[i]!='1')
        {
            divisible = false;
        }
    }
    if(!divisible)
    {
        int divisors[] = {10, 11, 100, 101, 110, 111, 1001, 1010, 1100, 1101, 1110, 1011, 
                          1000, 1111, 10000, 10001, 10010, 10011, 10100, 10101, 10110, 10111, 
                          11000, 11001, 11010, 11011, 11100, 11101, 11110, 11111};
        
        for(int i = itr; i >= 0; i--) 
        {
            if(n % divisors[i] == 0) {
                int temp=n/divisors[i];
                divisible=checking(temp,i);
            }
            if(divisible)
                return true;
        }
        return false;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        bool divisible = false,check=true;
        int divisors[] = {10, 11, 100, 101, 110, 111, 1001, 1010, 1100, 1101, 1110, 1011, 
                          1000, 1111, 10000, 10001, 10010, 10011, 10100, 10101, 10110, 10111, 
                          11000, 11001, 11010, 11011, 11100, 11101, 11110, 11111};
        
        for(int i = 30; i >= 0; i--) 
        {
            if(n % divisors[i] == 0) {
                int temp=n/divisors[i];
                divisible=checking(temp,i);
            }
            if(divisible)
                break;
        }
        string s=to_string(n);
        for(int i=0;i<s.size();i++)
        {
            if(s[i]!='0' && s[i]!='1')
            {
                check=false;
                break;
            }
        }
        if(divisible || check)
            YES;
        else
            NO;
    }

    return 0;
}
