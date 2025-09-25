#include <iostream>
#include <string>
using namespace std;

string s;
long long a[2000001], br, sum, m=1000000;

int main (){
int i;	
	
	long long n;
	cin>>n;
	cin>>s;
	
	//int d=s.size();
	a[0+m]=1;
	for(i=0;i<n;i++){
		
		if(s[i]=='a'){
			br++;
			sum+=a[br+m];
			a[br+m]++;
		}
		else{
			br--;
			sum+=a[br+m];
			a[br+m]++;
		}
		
	}
	
	cout<<sum;
	
	return 0;
}
/*
3
bab
 out:2
 
8
abbababa
 out:13
 
9
abbbaabaa
 out:10  
*/
