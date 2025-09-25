#include <iostream>
#include <iomanip>
using namespace std;

int s,k;
float a1,a2,a3;
char c;

int main (){	
	
	cin>>s>>k;
	
	int otd=s*3;
	
	if(k%30==0){   // k se deli na 30
		
		if(k/30-s<=0) {  // nqma prepulvane
			a1=a2=a3=5;
		}
		
		else{  // prepulvane
			
			int p=k-30*s;
			a1=a2=a3=1.0*5+(p/otd)/2;
		}
		
		cout<<fixed<<setprecision(3)<<a1<<" "<<a2<<" "<<a3;
		
		return 0;
	}
	
	if(k>s*30){  // prepulvane
		a1=a2=a3=1.0*k/otd/2;
		
		cout<<fixed<<setprecision(3)<<a1<<" "<<a2<<" "<<a3;
		
		return 0;
	}
	
	int q=k/30+1;
	if(q%2==1){  // nom na sekt e necheten
		c='A';
	}
	 else
	if(q%2==0){  // nom na sekt e cheten
		c='B';
	} 
	k%=30;
	
	if(c=='A') {  // sektor tip A
		
		if(k<=2) { // ne izlizame ot otd 1
			a1=1.0*k/2;
			a2=a3=0;
		}
		 else
		if(k>2 && k<=4) { // nivoto ne se vdiga nad otd 1
			a1=1;
			a2=1.0*(k-2)/2;
			a3=0;	
		} 
		 else 
		if(k>4 && k<=12){  // nivoto ne se vdiga nad otd 3, otd 3 e prazno 
			a1=a2=1.0*k/4;
			a3=0;
		} 
		 else
		if(k>12 && k<=18){  // nivoto ne se vdiga nad otd 3
			a1=a2=3;
			a3=1.0*(k-12)/2;
		} 
		 else{  // nivoto se vdiga nad otd 3
		 	a1=a2=a3=1.0*k/6;
		 }
		 
		cout<<fixed<<setprecision(3)<<a1<<" "<<a2<<" "<<a3;
		
		return 0;
	}
	
	if(c=='B'){  // sektor tip B
		
		if(k<=6){  // ne izlizame ot otd 1
			a1=1.0*k/2;
			a2=a3=0;
		}
		 else
		if(k>6 && k<=8){  // ne izlizame ot otd 2
			a1=3;
			a2=1.0*(k-6)/2;
			a3=0;
		}
		 else
		if(k>8 && k<=10){  // ne izlizame ot otd 3
	    	a1=3;
	    	a2=1;
	    	a3=1.0*(k-8)/2;
		}
		 else
		if(k>10 && k<=18){  // nivoto ne se vdiga nad otd 1
			a1=3;
			a2=a3=1.0*(k-6)/4;			
		} 
		 else {  // nivoto se vdiga nad otd 1 
		 	a1=a2=a3=1.0*k/6;
		 }  
		 
		 cout<<fixed<<setprecision(3)<<a1<<" "<<a2<<" "<<a3;
		
		return 0;
		
	}
	
	return 0;
}
