#include <iostream>
#include <algorithm>
using namespace std;

struct Tpoint{
	int x,y;
};

Tpoint t[100001];
int n,k,a,b,c,A,B,C,D;

double Ltr(Tpoint a1, Tpoint a2, Tpoint a3){
	return ((1.0*a2.x-a1.x)*(a3.y-a1.y) - (a2.y-a1.y)*(a3.x-a1.x))/2;
}

int main (){
int i, j;

	cin>>n;
	 for(i=1;i<=n;i++) cin>>t[i].x>>t[i].y;
	
	cin>>k;
	double s;
	for(i=1;i<=k;i++){
		cin>>a>>b>>c;
		s=Ltr(t[a], t[b], t[c]);
		
		if(s==0) A++;  // Vs tochki lejat na 1 prava
		 else
		
	} 	
	
	cout<<A<<" "<<D<<endl;
	cout<<max(B,C)<<" "<<min(B,C);
	
	return 0;
}
/*
*/
