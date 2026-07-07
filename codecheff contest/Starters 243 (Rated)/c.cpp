//3rd question
// code8.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    	int n,k;
    	cin>>n>>k;
    	vector<int>v(n);
    	int sum=0;
    	for(int i=0; i<n; i++){
    		cin>>v[i];
    		sum+=v[i];
    	}
    	int res=0;
    	for(int i=0; i<n; i++){
    		for(int j=i+1; j<n; j++){
    			if(sum+v[i]+v[j]>2*k)res++;
    		}
    	}
    	cout<<res<<endl;
    }

    return 0;
}