#include <iostream>
#include <algorithm>
#include <stdio.h>

int gcdEuclidRemainder(int a, int b){
	return b == 0 ? a : gcdEuclidRemainder(b, a%b);
}

long long lcmEffective(int a, int b){
	return (long long)a*(b/gcdEuclidRemainder(a,b)); 
}

int main (){
	
	// l1
	int xa,ya,xb,yb;
	scanf("%d %d %d %d", &xa, &ya, &xb, &yb);
	// l2
	int xc,yc,xd,yd;
	scanf("%d %d %d %d", &xc, &yc, &xd, &yd);
	
	// function l1
	double al1,bl1,cl1,p,q;
	p=abs(xb-xa);
	q=abs(yb-ya);
	int nok=lcmEffective(p,q);
	al1=nok/p;
	bl1=-(nok/q);
	cl1=(-xa*(nok/p))+(ya*(nok/q));
	
	// function l2
	double al2,bl2,cl2;
	p=abs(xd-xc);
	q=abs(yd-yc);
	nok=lcmEffective(p,q);
	al2=nok/p;
	bl2=-(nok/q);
	cl2=(-xc*(nok/p))+(yc*(nok/q));
	
	// parallel check
	if(al1/al2 == bl1/bl2){
		double s=al1/al2;
		if(cl1/cl2 != s) printf("l1 and l2 are parallel");
		else if(cl1/cl2 == s) printf("l1 and l2 are equivalent");
		return 0;
	}
	
	// determinants
	int d,dx,dy;
	d=(al1*bl2)-(bl1*al2);
	dy=(cl1*bl2)-(bl1*cl2);
	dx=(al1*cl2)-(cl1*al2);
	
	// crosspoint x, y
	int cross_x, cross_y;
	cross_x=dy/d;
	cross_y=dx/d;
	printf("%d %d", cross_x, cross_y);
	
	return 0;
}
/*
3 2 9 6
2 7 10 1
 out: 6 4
2 12 10 6
5 8 7 10
 out: 6 9 
*/
