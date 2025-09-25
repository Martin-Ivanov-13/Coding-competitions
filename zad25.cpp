#include <iostream>
using namespace std;

int i, n, a[101], j, br=0;

int main (){
	
	cin>>n;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	
	for(i=0;i<n;i++){
		for(j=2;j<a[i];j++){
			if(a[i]%j==0) br=br+1; 
		}
		if(br==0){
			cout<<a[i];
			return 0;
		}
		br=0;
	}
	cout<<"No";
	return 0;
}
