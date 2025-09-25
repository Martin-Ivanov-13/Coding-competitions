#include <bits/stdc++.h>
using namespace std;

int N, A[100001];

int main (){
int i, j, k;
long long comp=1;	

	scanf("%d", &N);
	for(i=1;i<=N;i++){
		A[i]=i;
		comp++;
	}
	
	bool ima;
	for(i=2;i<=100;i++){
		k=2;
		ima = false;
		for(j=2;j<=N;j++){
			if(A[j]!=0){
				
				ima = true;
				
				if(k==i){
					A[j]=0;
					k=1;
				}
				 else k++;
			}
			comp++;
		}
		comp++;
	}
	
	printf("%d %d", comp, i);
	for(i=1;i<=N;i++){
		printf("%d \n", A[i]);
		//comp++;
	}
	
	return 0;
}
