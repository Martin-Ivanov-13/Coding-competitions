#include <iostream>
using namespace std;

int a,n,f=1,m;

int main (){	
	
n=35;
cout<<(n>>1);
	cin>>a>>n>>m;

	 while (n){
	 	if(n%2==1 /*n&1*/) f=(f*a)%m;
	 	a=(a*a)%m;
	 	n=n/2; //n=n>>1;
	 	
	 }
	 
	 cout<<f;
	
	return 0;
}
