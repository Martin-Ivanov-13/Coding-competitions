#include <iostream>
#include <cmath>
#include <stdio.h>
using namespace std;

int l=-1000, r=1000, a, b, c, y11, y2, m1, m2;

int main (){
	scanf("%d %d %d", &a, &b, &c);
	while(1){
		m1=l+(r-l)/3;
		m2=r-(r-l)/3;
		y11=a*m1*m1+b*m1+c;
		y2=a*m2*m2+b*m2+c;
		if(y11>y2) l=m1; 
		else if(y11<y2) r=m2;
		else if(y11==y2) {
			r=(m1+m2)/2;
			break;
	    }
		//printf("%f %f %f \n", abs(l-r), l, r);
		if(abs(l-r)<=1) break; 
	}
	printf("%d %d", r, a*r*r+b*r+c);
	return 0;
}
/*
1 -10 16
 out: 5 -9
*/
