#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> weights(n);
    for(int i = 0; i < n; i++){
        cin >> weights[i];
    }
    int sum = 0;
    sort(weights.begin(), weights.end());
    for(int i = 1; i < n; i+=2){
        int absvalue = abs(weights[i] - weights[i-1]);
        sum += absvalue;
    }
    cout << sum;
}