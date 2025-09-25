#include <bits/stdc++.h>
using namespace std;

int n,k,t,a[200001],minn[200001];

void Make(int x){
	p[x]=minn[x]=x;
}

int main (){
int i, j;	
	
	scanf("%d %d", &n, &k);
	int b, fr;
	for(i=1;i<=k;i++){
		scanf("%d", &b);
		scanf("%d", &fr);
		Make
		for(j=1;j<=b;j++){
			scanf("%d", &a[pa].st);
			if(a[pa].st<min) min=a[pa].st;
			pa++;
		}
		for(j=x;j<=pa;j++){
			a[j].l=min;
		}
	}
	scanf("%d", &t);
	int op;
	for(i=1;i<=t;i++){
		scanf("%d", &op);
		if(op==1){
			scanf("%d", &a[pa].st);
			a[pa].l=a[pa].st;
			pa++;
		}
		else if(op==2){
			
		}
		else {
			scanf()
		}
	}
	
	return 0;
}
/*
16 5
3 3 1 15
4 2 13 6 14
4 7 4 5 16
3 11 8 10
2 9 12
11
1 17
3 17
2 13 15
3 6
3 5
3 8
2 5 8
3 7 
3 10
2 11 17
3 17
 out: 17  1  4  8  4  4  4
*/
