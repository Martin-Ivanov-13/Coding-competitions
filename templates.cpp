#include <bits/stdc++.h>
using namespace std;

template <typename T>
T Min(T a, T b){
	return a<b ? a:b;
}

template <typename T>
T Ave(T a, T b){
	return (a+b)/2;
}

template <typename T>
T Abs(T a){
	return a<0 ? -a:a;
}

int main (){
	
	int a=4, b=13;
	float aa=12.5, bb=132.66;
	
	cout<<Min(a,b)<<endl;
	cout<<Min(aa,bb)<<endl;
	cout<<endl;
	cout<<Ave(a,b)<<endl;
	cout<<Ave(aa,bb)<<endl;
	cout<<endl;
	cout<<Abs(a,b)<<endl;
	cout<<Abs(aa,bb)<<endl;
	
	return 0;
}
