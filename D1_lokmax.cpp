#include <bits/stdc++.h>
using namespace std;

int N, A[100001];

int main (){
int i, j;

	scanf(%d", &N); 
	for(i=1;i<=N;i++){
		scanf("%d", &A[i]);
	}	
	
	if(A[1]==0) {
		printf("0");
		return 0;
	}
	int pos=0, dist=999999;
	for(i=2;i<N;i++){
		
		if(A[i]==0) break;
		
		if(A[i]>A[i-1] && A[i]>A[i+1]){
			
			if(pos!=0 && i-pos-1<dist){
				dist=i-pos-1;
			}
			
			pos=i;
		}
	}
	
	if(dist!=999999) printf("%d", dist);
	 else printf("0");
	
	return 0;
}
