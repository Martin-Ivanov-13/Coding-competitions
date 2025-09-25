#include <iostream>
using namespace std;

long long a[100001],n,max1,max2;

int main (){
int i;	
	
	cin>>n;
	cin>>a[1];
	cin>>a[2];
	max1=max(a[1],a[2]);
	max2=min(a[1],a[2]);
	cout<<max2<<" ";
	
	for(i=3;i<=n;i++){
		cin>>a[i];
		
		if(a[i]>max2 && a[i]<max1) max2=a[i]; 
		 else 
		if(a[i]>max2 && a[i]>max1) {max2=max1; max1=a[i];}
		 else
		if(a[i]==max1) max2=a[i];
		
		cout<<max2<<" "; 
	}
	
	return 0;
}

