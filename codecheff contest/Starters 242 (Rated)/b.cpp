//2nd ques sol
#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    string A,B;
	    cin>>A>>B;
	    
	    string ans;
	    for(int i=0; i<n; i++){
	        if(A[i]==B[i]) ans+=A[i];
	     else break;
	    }
	    cout<<ans<<endl;
	}
	return 0;

}