//recursive
#include <bits/stdc++.h>
using namespace std;

int n;

void MaxNum (int n){
	if(n==0) return ;
	else if(n%2==0){
		printf("%d", 1);
		MaxNum(n-2);
	}
	else {
		printf("%d", 7);
		MaxNum(n-3);
	}
}

int main (){	
	
	scanf("%d", &n);
	if(n<=1) {
		printf("%d", -1);
		return 0;
	}
	MaxNum(n);
	
	return 0;
}



//iterativno
/*#include <bits/stdc++.h>
using namespace std;

int n;

int main (){
int i;	
	
	scanf("%d", &n);
	if(n<=1) printf("%d", -1);
	 else if(n%2==0){
	 	for(i=1;i<=n/2;i++){
	 		printf("%d", 1);
		 }
	 }
	 else{
	 	printf("%d", 7);
	 	n-=3;
	 	for(i=1;i<=n/2;i++){
	 		printf("%d", 1);
		 }
	 } 
	
	return 0;
}*/
