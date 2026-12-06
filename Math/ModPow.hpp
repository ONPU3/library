#pragma once

// 繰り返し二乗法
// O(logN)

long long modpow(long long a, long long n, long long mod = 1000000007)
{
    long long res = 1;
    while(n)
    {
        if(n & 1)
        {
            res *= a;
            res %= mod;
        }

        a *= a;
        a %= mod;

        n >>= 1;
    }

    return res;
}
