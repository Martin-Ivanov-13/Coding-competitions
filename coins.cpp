#include <iostream>
#include <algorithm>
using namespace std;

int n, v[100001], m, a[100001], u, sum;

int main (){
int i, j;	
	
	cin>>n;
	for(i=1;i<=n;i++) cin>>v[i];
	cin>>m;
	for(i=1;i<=m;i++) cin>>a[i];
	
	sort(a+1, a+m+1);
	
	u=n;
	for(i=m;i>=1;i--){
		
		while(1){
			if(v[u]==0) u--;
			 else break; 
		}
		
		if(u>=a[i]){
			sum+=a[i];
			v[u]--;
		}
	}
	
	cout<<sum;
	
	return 0;
}
/*
3
2 6 2
11
2 1 3 2 1 1 3 3 1 2 3
 out: 16
*/
