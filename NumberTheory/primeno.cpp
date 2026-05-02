#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<bool>sieve(int n)
{
    vector<bool>primes(n+1,1);
    primes[0]=primes[1]=0;
    for(int i=2;i*i<=n;i++)
    {
        if(primes[i])
        {
            for(int j=i*i;j<=n;j+=i)
            {
                primes[j]=0;
            }
        }
    }
    return primes;

}
    int countPrimes(int n) {
        int ans =0;
        vector<bool>isPrime=sieve(n);
        for(int i=0;i<n;i++)
        {
            if(isPrime[i])ans++;
        }
        return ans ;
        
    }
};