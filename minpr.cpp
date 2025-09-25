#include <iostream>
#include <stdio.h>
using namespace std;

long long  n,l,r,x,y,z,b1,b2,a[2000000001],b[2000000001],m; 

int main (){
int i,j;

	scanf("%d", &t);
	for(i=1;i<=t;i++){
		scanf("%d %d %d %d %d %d %d", &l, &r, &x, &y, &z, &b1, &b2);
		b[1]=b1; a[1]=(b[1]*mod(r-l+1))+1;
		b[2]=b2; a[2]=(b[2]*mod(r-l+1))+1;
		for(j=3;j<=n;j++){
			b[j]=(b[j]-2*x+b[j]-1*y+z)...;
			a[j]=(b[j]*mod(r-l+1))+1;
		}
	}
	
	return 0;
}
