#include <iostream>
#include <string>
using namespace std;

struct Tower{
	string s;
};

int n,t,p,q;
char c;
Tower a[100001];

int main (){
int i,d,k,j;


	cin>>n;
	cin>>c>>p;
	a[1].s=p+'0';
	for(i=2;i<=n;i++){
		cin>>c>>p;
		
		if(c=='+') {
			k=p+'0';
			a[i].s=a[i-1].s+'k';
		}
		 else {
		 	d=a[i-1].s.size();
		 	a[i].s=a[i-1].s;
		 	a[i].s.erase(d-1);
		 }
	}
	
	cin>>t;
	for(i=1;i<=t;i++){
		d=a[t].s.size();
		for(j=0;j<d;j++){
			cout<<a[t].s[j]<<" ";
		}
		cout<<endl;
	}
		
	return 0;
}
/*
9
+ 3
+ 2
+ 3
–
–
+5
–
+ 4
+ 5
5
2 5 6 9 3
*/
