#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<ll> weights(n);
ll recursive_apples(int index, ll sum1, ll sum2){
    if(index = n){
        return abs(sum1 - sum2);
    }
    else{
        return min(recursive_apples())
    }
}