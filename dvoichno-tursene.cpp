#include <bits/stdc++.h>
using namespace std;

int n, a[100001], x;

int main (){
int i, j;	
	
	// n - arraySize
	// a - array
	// x - wanted value
	
	scanf("%d%d", &n, &x);
	for(i=1;i<=n;i++) a[i]=i;
	
	/* ÎÁÍÎÂßÂÀÍÅ ÍÀ ÎÒÃÎÂÎÐÀ
	
	int l=0, r=n-1, mid, ans=n;
	while(l<=r){
		mid=(l+r)/2;
		if(a[mid]<x) l=mid+1;
		 else{
		 	r=mid-1;
		 	ans=mid;
		 }
	}
	printf("%d", ans);
	*/
	
	// ÈÇÏÎËÇÂÀÍÅ ÍÀ ÅÄÍÀ ÎÒ ÃÐÀÍÈÖÈÒÅ
	
	int l=0, r=n-1, mid;
	while(l<=r){
		mid=(l+r)/2;
		if(a[mid]<x) l=mid+1;
		 else r=mid-1;
	}
	printf("%d", r+1);
	
	return 0;
}
