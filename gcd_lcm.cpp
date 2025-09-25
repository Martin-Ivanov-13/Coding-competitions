#include <iostream>
#include <algorithm>
#include <stdio.h>
using namespace std;

// gcd

int gcdNaive(int a, int b){
	for(int i=min(a,b);i>=1;i--){
		if(a%i==0 && b%i==0) return i;
	}
}

int gcdEuclidSubtraction(int a, int b){
	while(a!=b){
		if(a<b) swap(a,b);
		 else a-=b;
	}
	return a;
}

int gcdEuclidRemainder(int a, int b){
	return b == 0 ? a : gcdEuclidRemainder(b, a%b);
}

int gcdEuclidRemainderIter(int a, int b){
	while(b!=0){
		a%=b;
		swap(a,b);
	}
	return a;
}

// lcm

int lcmNaive(int a, int b){
	for(int i=1;i<=a*b;i++){
		if(i%a==0 && i%b==0) return i;
	}
}

int lcmMultiplication(int a, int b){
	for(int i=1;;i++){
		if(i*max(a,b) % min(a,b)==0) return i*max(a,b);
	}
}

long long lcmEffective(int a, int b){
	return (long long)a*(b/gcdEuclidRemainder(a,b)); 
}

int main (){
	
	int x,y;
	scanf("%d %d", &x, &y);
	
	int gcd;
	printf("GCD \n");
	// Naive - O(sqrt(min(a, b)))
	gcd=gcdNaive(x,y);
	printf("Naive:");
	printf("%d \n", gcd);
	// EuclidSubtraction - O(max(a, b))
	gcd=gcdEuclidSubtraction(x,y);
	printf("EuclidSubtraction:");
	printf("%d \n", gcd);
	// EuclidRemainder - O(log10(max(a, b)))
	gcd=gcdEuclidRemainder(x,y);
	printf("EuclidRemainder:");
	printf("%d \n", gcd);
	gcd=gcdEuclidRemainderIter(x,y);
	printf("EuclidReamainderIter:");
	printf("%d \n", gcd);
	
	printf("\n");
	
	int lcm;
	printf("LCM \n");
	// Naive - O(a·b)
	lcm=lcmNaive(x,y);
	printf("Naive:");
	printf("%d \n", lcm);
	// Multiplication - O(min(a, b))
	lcm=lcmMultiplication(x,y);
	printf("Multiplication:");
	printf("%d \n", lcm);
	// Effective - O(log10(max(a, b)))
	lcm=lcmEffective(x,y);
	printf("Effective:");
	printf("%d \n", lcm);
	
	return 0;
}
