#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;

struct Level{
	int st;
	bool fl;
};

Level a[1000001];
int n, k, b[1000001], br=1;

int main (){
int i;	
	scanf("%d %d", &n, &k);
	for(i=1;i<=n-1;i++) scanf("%d", &a[i].st);
	for(i=1;i<=k;i++) scanf("%d", &b[i]);
	sort(b+1, b+k+1);
	
	int t;
	for(i=1;i<=k;i++){
		if(b[i]!=1){
			a[b[i]-1].fl=true;
			br++;
			t=a[b[i]-1].st;	
			while(1){
				if(a[t-1].fl==true || t==1) break;
			 	 else{
			 		a[t-1].fl=true;
			 		br++;
			 		t=a[t-1].st;
			 	}			
			} 
		}
	}
	
	printf("%d", br);
	
	return 0;
}
/*
3 2
1 2
2 3
 out:3
5 2
1 1 1 4
1 2
 out:2
10 5
1 1 3 2 2 6 4 8 8
2 5 6 4 10
 out:8
7 3
1 1 2 2 3 6
2 5 6
 out:5
11 5
1 2 2 4 4 4 1 1 9 8
2 5 7 11 9
 out:8
9 4
1 1 3 3 5 4 2 2
8 9 4 6
 out:8
20 6
1 1 1 2 3 4 7 4 6 3 6 2 2 14 5 15 5 9 9 
3 7 8 11 16 20
 out:11
*/ 
