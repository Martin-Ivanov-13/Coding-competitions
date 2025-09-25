#include <iostream>
#include <cmath>
using namespace std;

struct Tpoint{
	int x,y;
};

Tpoint a[100001];
int n;

double Ltr(Tpoint a1, Tpoint a2, Tpoint a3){
	return ((1.0*a2.x-a1.x)*(a3.y-a1.y) - (a2.y-a1.y)*(a3.x-a1.x))/2;
}

int main (){
int i;	
	
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i].x>>a[i].y;

	cout<<abs(Ltr(a[1], a[2], a[3]));

/*  Lice na mnogougulnik	
	double sum=0;
	a[n+1]=a[1];
	for(i=1;i<=n;i++){
		sum+=(1.0*a[i].x+a[i+1].x)*(a[i+1].y-a[i].y);
	}
	sum/=2;
	cout<<sum<<endl;

 
	sum=0;
	for(i=2;i<=n-1;i++){
		sum+=Ltr(a[1], a[i], a[i+1]);
	}
	sum/+2;
	cout<<sum;
*/
	
	return 0;
}
/*
8
1 1
8 2
8 7
6 3
6 5
4 4
5 7
3 6
 out:23
 	 23
*/
