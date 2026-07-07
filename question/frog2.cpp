#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;
    int k;
    cin >> k;
    vector<int> v(n);
    for(int i = 0; i <n; i++){
        cin >> v[i];
    }

    vector<int> dp(n);

    dp[0] = 0;
    for(int i = 1; i < n;i++){
        for(int j = 1; j <= k; j++){
           if(i -j >= 0) dp[i] = min(dp[i-1]+ abs(v[i] - v[i-2]) ,dp[i - j] + abs(v[i] - v[i - j]));
        }
    }

    cout << dp[n-1];
    return 0;
}