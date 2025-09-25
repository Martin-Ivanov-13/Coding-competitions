#include <bits/stdc++.h>
using namepsace std;

int n, m, v, a[100001][100001], br_voin;

int Deploy(int k){
int i;
	
	
		
}

int main (){
int i,j;	
	
	scanf("%d%d%d", &n, &m, &v);  // въвеждане
	br_voin+=v;
	int p, q;
	for(i=1;i<=m;i++){
		scanf("%d%d", &p, &q);
		a[p]+=q;
		br_voin+=q;
	}
	
	// 2-ично търсене
	int l=1, r=v, mid, x;
	while(1){
		if(l==r){
			//print
			return 0;
		}
		mid=(l+r)/2;
		x=Deploy(mid);
		if(x==v){
			//print
			return 0;
		}
		else if(x>v) l=mid+1;
		 else r=mid-1;  
	}
	return 0;
}
