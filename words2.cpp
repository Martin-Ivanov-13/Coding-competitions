#include <iostream>
#include <string>
using namespace std;

char c1,c2;
string s;
long long d,sum,br,t;

int main (){
int i,j,k;	
	
	cin>>d>>t;
	cin>>s;
	
	long long br1=0;
	for(i=1;i<=t;i++){
		cin>>c1>>c2;
		br1=0;
		for(j=0;j<d;j++){
			if(s[j]==c1) br1++;
			 else
			if(s[j]==c2) sum+=br1; 
		}
		if(c1==c2 && br1>1){
			for(j=1;j<=br1-1;j++){
				sum+=j;
			}	
		}
	}
	
	cout<<sum;
	
	return 0;
}
/*
5 1 
abaca
aa
 out:3

7 3
abcabab
ab
ba
ca
 out:11

9 2
acbcabacc
cc
ab
 out:9
 
14 3
acbacabbcabccc 
aa
bb
cc
 out:27
*/

