#include <bits/stdc++.h>
using namespace std;

int x, a2[1001][1001], m1, m2, sum, t, n, a[1001];

int main (){
int i, j;

	cin>>n;
	for(i=1;i<=n;i++){   // вход
		cin>>a[i];
		sum+=a[i];
	}			
	int avrg=sum/2;
	
	for(j=1;j<=avrg;j++){  // i=1
	 	if(j<a[1]) a2[1][j]=0;
		 else a2[1][j]=a[1];	
	}
	 
	for(i=2;i<=n;i++){  // i>1
		t=a[i];
		for(j=1;j<=avrg;j++){
			if(j<t) a2[i][j]=a2[i-1][j];
			else if(j==t) a2[i][j]=t;
			else a2[i][j]=max(a2[i-1][j], a2[i-1][j-t]+t);
		}
	}
	
	m1=a2[n][avrg];
	m2=sum-m1;
	x=m1*m2;
	
/*	for(i=1;i<=n;i++){
		for(j=1;j<=avrg;j++){
			cout<<a2[i][j]<<" ";
		}
		cout<<endl;
	}*/
	
	cout<<m1<<" "<<m2<<endl;
	printf("%d", x);
	
	return 0;
}
