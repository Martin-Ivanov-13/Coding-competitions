#include <iostream>
#include <stdlib.h>
#include <iomanip>
#include <algorithm>
using namespace std;

bool flx=true,fly=true;
int x1,x2,x3,y1,y2,y3,kx,ky,h,st,ostx,osty,zapx,zapy;
float s;

int main (){
	
	cin>>x1>>y1;
	cin>>x2>>y2;
	cin>>x3>>y3;
	
	if(x1==x2) {kx=abs(y1-y2); ostx=x3; zapx=x1;} 
	 else
	if(x2==x3) {kx=abs(y2-y3); ostx=x1; zapx=x2;}
	 else
	if(x1==x3) {kx=abs(y1-y3); ostx=x2; zapx=x3;}
	 else flx=false;
	
	if(y1==y2) {ky=abs(x1-x2); osty=y3; zapy=y1;}
	 else
	if(y2==y3) {ky=abs(x2-x3); osty=y1; zapy=y2;}
	 else
	if(y1==y3) {ky=abs(x1-x3); osty=y2; zapy=y3;}
	 else fly=false;
	
	if(flx==true && fly==true) {  // Правоъгълен 
		s=1.0*kx*ky/2;
		cout<<fixed<<setprecision(1)<<s<<endl;
		cout<<0;
	}
	 else
	if(flx==true && fly==false){  // Цяло h 1ви сл
		h=abs(ostx-zapx);
		st=kx;
		s=1.0*h*st/2;
		cout<<fixed<<setprecision(1)<<s<<endl;
		cout<<0;
	}
	 else
	if(flx==false && fly==true){  // Цяло h 2ри сл
		h=abs(osty-zapy);
		st=ky;
		s=1.0*h*st/2;
		cout<<fixed<<setprecision(1)<<s<<endl;
		cout<<0;
	}
	 else
	if(flx==false && fly==false){  // Обграждащ прав.
		
		int ux,uy,maxx,minx,maxy,miny;
		
		maxx=max(x1,max(x2,x3));
		minx=min(x1,min(x2,x3));
		maxy=max(y1,max(y2,y3));
		miny=min(y1,min(y2,y3));
		
		if((x1==maxx || x1==minx) && (y1==maxy || y1==miny)) {ux=x1; uy=y1;}
		 else
		if((x2==maxx || x2==minx) && (y2==maxy || y2==miny)) {ux=x2; uy=y2;}
		 else
		if((x3==maxx || x3==minx) && (y3==maxy || y3==miny)) {ux=x3; uy=y3;}

		int uxx,uxy,uyx,uyy,oux,ouy;
		
		if(ux==maxx) uxx=minx;
		 else uxx=maxx;
		uxy=uy; 	    	
							
		uyx=ux;
		if(uy==maxy) uyy=miny;
		 else uyy=maxy;
		 
		oux=uxx;
		ouy=uyy;
		
		float s1,s2,s3;
		
		if(uxx==x1) kx=abs(uxy-y1);
		 else
		if(uxx==x2) kx=abs(uxy-y2);
		 else
		if(uxx==x3) kx=abs(uxy-y3);
		 
		if(uxy==y1) ky=abs(uxx-x1);
		 else
		if(uxy==y2) ky=abs(uxx-x2);
		 else
		if(uxy==y3) ky=abs(uxx-x3);
		
		s1=1.0*kx*ky/2;
		
		if(uyx==x1) kx=abs(uyy-y1);
		 else
		if(uyx==x2) kx=abs(uyy-y2);
		 else
		if(uyx==x3) kx=abs(uyy-y3);
		 
		if(uyy==y1) ky=abs(uyx-x1);
		 else
		if(uyy==y2) ky=abs(uyx-x2);
		 else
		if(uyy==y3) ky=abs(uyx-x3);
		
		s2=1.0*kx*ky/2;
		
		if(oux==x1) kx=abs(ouy-y1);
		 else
		if(oux==x2) kx=abs(ouy-y2);
		 else
		if(oux==x3) kx=abs(ouy-y3);
		 
		if(ouy==y1) ky=abs(oux-x1);
		 else
		if(ouy==y2) ky=abs(oux-x2);
		 else
		if(ouy==y3) ky=abs(oux-x3);
		
		s3=1.0*kx*ky/2;
		
		int sp,spx,spy;
		
		spx=abs(ux-uxx);
		spy=abs(uy-uyy);
		sp=spx*spy;
		
		s=1.0*sp-(s1+s2+s3);
		
		cout<<fixed<<setprecision(1)<<s<<endl;
		cout<<3<<endl;
		
		float m[4];
		m[1]=s1;
		m[2]=s2;
		m[3]=s3;
		sort(m+1,m+3+1);
		cout<<fixed<<setprecision(1)<<m[1]<<" ";
		cout<<fixed<<setprecision(1)<<m[2]<<" ";
		cout<<fixed<<setprecision(1)<<m[3];
	} 
 

	return 0;
}
/*
1 7
6 4
6 7

1 2
7 2
1 3

7 2
7 7
4 7

1 3
4 7 
1 7
*/
/*
1 1
7 1
4 3

1 2
1 5
3 4
*/
/*
1 3
7 2
4 7

6 2
3 4
8 7

3 3
10 2
5 7

8 3
5 2
3 5
*/
