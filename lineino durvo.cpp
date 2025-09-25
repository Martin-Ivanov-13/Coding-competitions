#include <iostream>
#include <algorithm>
#include <cstdlib>
#define n 10
using namespace std;

int a[10001],k;

int main (){
int i;	
	
	int a[n+1];
	for(i=1;i<=n;i++){
		a[i]=rand()%10+1;
	}
	
	for(i=2;i<=n;i++){
		k=i;
		while(k>1){
			if(a[k]>a[k/2]) swap(a[k], a[k/2]);
			 else break;
			 
			 k/=2;
		}
	}
	
	/*
	int p=n,m;
	
	for(i=1;i<=n;i++){
		swap(a[i],a[p]);
		p-=1;
		k=1;
		while(1){
			if(k*2>p) break;  // nito endo ot decata ne sushtestvuva
			 else
			if(k*2<p && k*2+1<p){  // samo dete s index 2k sushtestvuva
				if(a[k*2]>a[k]) {swap(a[k],a[k*2]); k=k*2;}   
				 else break;
			}
			 else
			if(k*2+1<p){  // i dvete deca sushtestvuvat
				m=max(a[k*2], a[k*2+1]);
				
				if(m==a[k*2] && m>a[k]) {swap(a[k], a[k*2]); k=k*2;}
				 else
				if(m==a[k*2+1] && m>a[k]) {swap(a[k], a[k*2-1]); k=k*2+1;} 
				 else break;		
			} 
		}
	}
	*/
	
	for(i=1;i<=n;i++) cout<<a[i]<<" ";
	
	return 0;
}
/*
3 5 2 4 7 2 6
*/
