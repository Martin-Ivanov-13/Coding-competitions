#include <iostream>
#include <string>
using namespace std;

string s;
int n, t, p, q, br, brp;

int main (){
int i, j;	
	
	cin>>n;
	cin>>s;
	cin>>t;
	for(i=1;i<=t;i++){
		cin>>p>>q;
		for(j=p-1;j<q;j++){
			if(s[j]=='+') brp++;
			else br+=brp;
		}
		cout<<br<<endl;
		br=brp=0;
	}
	
	return 0;
}
/*
7
++--+--
3
1 4
3 4
4 7
 out: 4
 	  0
 	  2
*/
