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
        return min(recursive_apples(index + 1, sum1 + weights[index], sum2),recursive_apples(index + 1, sum1, sum2 + weights[index]));
    }
}
int main(){
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> weights[i];
    }
    cout << recursive_apples(0, 0, 0) << endl;
}