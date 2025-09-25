#include <iostream>
using namespace std;

struct Tstr{
	int il, wl, ir, wr, p;
};

Tstr a[100001];
int n,brm,v;

int main (){
int i,j;	
	
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i].il>>a[i].wl>>a[i].ir>>a[i].wr;
	cin>>v;
	
	for(i=1;i<=n;i++){  // konstruirane na roditelite
		a[a[i].il].p=i;
		a[a[i].ir].p=i;
	}
	
	int x, y, br=0, m;
	y=v;
	x=a[y].p;
	while(1){  // katerene
		
		if(a[y].p==0) break;  // stignali sme v 1viq element 
		
		while(1){  // proverqvame kolko moneti ni trqbvat ot roditelq do y
			br++;
			//cout<<br<<endl;
			if(a[x].wl>=a[x].wr) {a[x].wl--; m=a[x].il;}
			 else {a[x].wr--; m=a[x].ir;}
			
			if(m==y) break; 	
		}
		//out<<endl;
		if(br<brm){  // nqma reshenie
			cout<<-1;
			return 0;
		}
		else{  // produljavame napred
			brm+=br-1;
			br=0;
			y=x;
			x=a[y].p;
		}
	}

	cout<<brm+1<<endl;

	//for(i=1;i<=n;i++) cout<<a[i].il<<" "<<a[i].wl<<" "<<a[i].ir<<" "<<a[i].wr<<" "<<a[i].p<<endl;
	
	return 0;
}
/*
7
2 1 3 2
0 0 6 3
4 1 5 1
0 0 0 0
7 2 0 0
0 0 0 0
0 0 0 0
5
 out:3
 
12
2 1 3 2
4 1 5 1
0 0 6 3
10 2 11 1
0 0 12 3
7 2 0 0
8 1 9 1
0 0 0 0
0 0 0 0
0 0 0 0
0 0 0 0
0 0 0 0
9
 out: 2
 
12
2 1 3 2
4 1 5 1
0 0 6 3
10 2 11 1
0 0 12 3
7 2 0 0
8 1 9 1
0 0 0 0
0 0 0 0
0 0 0 0
0 0 0 0
0 0 0 0
11
 out: -1
  
*/
