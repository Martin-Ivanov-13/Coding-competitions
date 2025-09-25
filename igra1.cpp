#include <iostream>
using namespace std;

long long n,p,q,max1,max2,min1,min2,x,y,maxfl,minfl;

int main (){
int i;	
	
	cin>>n;
	cin>>p>>q;
	
	for(i=1;i<=n;i++){  
		
		if(minfl==1 && maxfl==1) break;
		
		if(maxfl==0){  // max
			max1=n-i;
			max2=n-max1;
		
			x=max2-q+2;
			y=max1/x;
		
			if(y<p || y==p && max1%x==0){
				maxfl=1;
			}
		}
		
		if(minfl==0){  // min
			
			min1=n/2+i;
			min2=n-min1;
			
			x=min2-q+2;
			y=min1/x;
			
			if(y<p || y==p && min1%x==0){
				minfl=1;
			}
		}
		 
	}
	
	cout<<max1<<":"<<max2;
	cout<<endl;
	cout<<min1<<":"<<min2;
	
	return 0;
}
