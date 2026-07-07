//fourt questin sol
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int A,B,C;
        cin>>A>>B>>C;
        int ans=0;
        if(A==B)cout<<0<<endl;
        else if(gcd(A, C)==gcd(B,C))cout<<1<<endl;
        else if(gcd(A,C+1)==gcd(B,C+1))cout<<2<<endl;
        else cout<<3<<endl;
    
    }
    
    return 0;

}