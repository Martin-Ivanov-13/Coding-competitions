#include <bits/stdc++.h>
using namespace std;

int n, a[1001], p, q;

int main (){
int i;	
	
	scanf("%d", &n);
	for(i=1;i<=n;i++) scanf("%d", &a[i]);
	
	p=1;
	q=n;
	
	while(1){
		if(abs(a[p])!=abs(a[q])){
			printf("No");
			return 0;
		}
		if(p==q || q-p==1){
			printf("Yes");
			return 0;
		}
		p++;
		q--;
	}
	
	return 0;
}
