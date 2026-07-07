//first question sol
// c.cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		if(x<y){
			cout<<"NO"<<endl;
			continue;
		}
		long long p = x % y;
		if(p==0)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}