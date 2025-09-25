#include <iostream>
using namespace std;

int n,k,a[10001],tia;

int main (){
int i,j;	
	
	cin>>n;
	a[1]=-2000;
	tia=1;
	
     for(i=1;i<=n;i++){
		cin>>k;
		
		if(k>a[tia]){
			tia++;
			a[tia]=k;
		}
		 else{
		 	for(j=tia;j>=1;j--){
		 		if(a[j]<k) {
		 			a[j+1]=k;
		 			break;
				 }
			 }
		 }
	}
	
	cout<<tia-1;
	
	return 0;
}
/*
10
5 7 4 9 6 8 12 11 10 14

5
*/
