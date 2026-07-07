//2nd ques sol
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int M, N;
        cin >> M >> N;

        int p = min(M, N);
        if ((p % 2) != (N % 2))p--;
        cout << M - p << '\n';
    }

    return 0;
}