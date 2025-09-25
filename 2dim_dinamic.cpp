#include <iostream>
#include <string>
using namespace std;

string s1,s2;
int d1,d2;

int main (){
int i,j;	
	
	cin>>s1>>s2;
	d1=s1.size();
	d2=s2.size();
	
	int a[d1+1][d2+1]={0};
	
	for(i=1;i<=d1;i++){
		for(j=1;j<=d2;j++){
			if(s1[i]-'0' != s2[j]-'0') a[i][j]=max(a[i][j-1],a[i-1][j]);
			 else a[i][j]=a[i-1][j-1]+1;
		}
	}
	
	cout<<a[d1][d2];
	
	return 0;
}
/*
abbcab
babca

4

abca
ca

2

accb
acb

3
*/
