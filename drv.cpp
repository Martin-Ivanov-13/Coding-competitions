#include <bits/stdc++.h>
using namespace std;

struct Tel{
	int ln, rn, p, l, r, cv, br;
};

Tel a[200001];
int n, t, Br, c, L, R, op, ba, kor;

int Postr(){
queue <int> q;
int i, p1, p2, gr;
	for (i=1; i<=n; i++){
		a[i].ln=a[i].rn=a[i].br=a[i].p=a[i].cv=0; a[i].l=a[i].r=i;
	}
	ba=n;
	for (i=1; i<=ba; i++) q.push(i);
	gr=ba;
	while (1) {
		p1=q.front(); q.pop();
		if (q.empty()) {
			kor=p1; break;
		}
		if (p1==gr) q.push(p1);
		else{
			p2=q.front(); q.pop();
			ba++;
			a[ba].ln=p1; a[ba].rn=p2; a[ba].cv=a[ba].br=a[ba].p=0;
			a[ba].l=a[p1].l; a[ba].r=a[p2].r;
			a[p1].p=a[p2].p=ba;
			if (p2==gr) gr=ba;
			q.push(ba);
		}
	}
}

void Obn(int k, int cw){   // obnovqva
int l, r;
	
	// vruh k
	a[k].cv=cw;
	if(cw==1) a[k].br=a[k].r-a[k].l+1;
	 else a[k].br=0;
	 
	// nagore ot k
	while(1){
		k=a[k].p;
		l=a[k].ln;
		r=a[k].rn;
		if(a[l].cv==a[r].cv) a[k].cv=a[l].cv;
		 else a[k].cv=-1;
		a[k].br=a[l].br+a[r].br;
		if(k==kor) break; 
	} 
}

void Rec(int k, int cw, int L, int R){  // ocvetqva
	if(L<=a[k].l && R>=a[k].r){
		Obn(k, cw);
		if(a[k].r<R) Rec(kor , cw, a[k].r+1, R);
	}
	else{
	int l=a[k].ln, r=a[k].rn;
	
		if(a[k].cv==1){
			a[l].cv=a[r].cv=1;
			a[l].br=a[l].r-a[l].l+1;
			a[r].br=a[r].r-a[r].l+1; 
		}
		else if(a[k].cv==0){
			a[l].br=a[r].br=0;
			a[l].cv=a[r].cv=0;
		}
		// sledvasht vruh
		if(L<=a[l].r) Rec(a[k].ln, cw, L, R);
		 else Rec(a[k].rn, cw, L, R);	
	}
}

int Broi(int k, int L, int R){  // porebroqva
	if(L<=a[k].l && R>=a[k].r){
		Br+=a[k].br;
		if(a[k].r<R) Broi(kor, a[k].r+1, R);
	}
	else{  // actualizaciq
	int l=a[k].ln, r=a[k].rn;
	
		if(a[k].cv==1){
			a[l].cv=a[r].cv;
			a[l].br=a[l].r-a[l].l+1;
			a[r].br=a[r].r-a[r].l+1; 
		}
		else if(a[k].cv==0){
			a[l].br=a[r].br=0;
			a[l].cv=a[r].cv=0;
		}
		// sledvasht vruh
		if(L<=a[l].r) Broi(a[k].ln, L, R);
		 else Broi(a[k].rn, L, R);
	}
}

int main (){
int i;	
	
	cin>>n>>t;
	Postr();
/*	int v=n*2-1;
	a[1].l=1; a[1].r=n; a[1].p=0;
	for(i=1;i<=v;i++){
		a[i].cv=0;
		if(a[i].l!=a[i].r){  // proverqvame dali e listo
			a[i].ln=i*2;
			a[i].rn=i*2+1;
			a[i*2].l=a[i].l;
			a[i*2].r=(a[i].l+a[i].r)/2;
			a[i*2+1].l=(a[i].l+a[i].r)/2+1;
			a[i*2+1].r=a[i].r;
		}
		else {
			a[i].ln=a[i].rn=0;
		}
		if(i!=1) a[i].p=i/2;
	}
*/	
	//for(i=1;i<=v;i++) cout<<i<<". "<<a[i].l<<" "<<a[i].r<<endl;
	
	for(i=1;i<=t;i++){
		cin>>op;
		if(op==1) {
			cin>>c>>L>>R;
			Rec(kor, c, L, R);		
		}
		else {
			cin>>L>>R;
			Br=0; Broi(kor, L, R);
			printf("%d", Br);
		}
	}
	
	return 0;
}
/*
10 8
1 1 1 5
2 3 7
1 1 8 9
2 1 8
1 1 7 10
2 5 7
1 0 2 4
2 1 10
 out: 3  6  2  6
*/
