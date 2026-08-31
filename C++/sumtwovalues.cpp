#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int x;
    cin >> x;
    map<int, int> m;
    int a;
    for(int i = 0; i < n; i++){
        cin >> a;
        if(m.count(x-a) == 1){
            if(m[x-a] == i){
                continue;
            }
            cout << i+1 << " " << m[x-a] + 1;
            return 0;
        }
        m[a] = i;
    }
    
    
    cout << "IMPOSSIBLE";
}