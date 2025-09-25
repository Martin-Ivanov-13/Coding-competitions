/*
Решение по моя начин - както е в презентацията 
*/
#include <bits/stdc++.h>
#define MAXN 100010

using namespace std;

struct node{			// Връх на сегментното дърво /СД/
	int l,r,st=0;		// ляво, дясно и стойност
	node *ll, *rr, *pp;	// наследници и родител
};

typedef node *link;

struct TVr{
	int st;				// стойност на върха на дървото
	int u,d;			// горен и долен номер на сегментното дърво, в което участва върха
	int rod;			// родител
	link sd;			// указател към корена на сегм. дърво
};

int n, MaxRek;
TVr vr[MAXN];			// Дървото
vector<int>v[MAXN];		// v[i] вектор на наследниците на връх i
int h[MAXN]; 			// h[i] височина на върха i
int  nm, m[MAXN];
vector<int> lista;		// листата

void dfs (int k, int p){
// образува d и u на върховете на дървото
// т.e.	разбива дървото на "редици" от един под дръг разположени върхове
int i, j, t;	
	h[k]=h[p]+1;					// височината на върха
	if (v[k].size()==0)
		lista.push_back(k);			// намира листата
	for (i=0; i<v[k].size();i++){
		j=v[k][i];
		if (j!=p) dfs(j,k);
		if (v[j].size()==0) {		// ако е листо
			vr[j].d=vr[j].u=j;		// d и u съвпадат
		}
		else {
			int Max=0, vv=0;		// намира от всички наследници на j
			for (t=0; t<v[j].size(); t++){
				int p=v[j][t];
				if (Max<abs(h[p]-h[vr[p].d])+1) {
					Max=abs(h[p]-h[vr[p].d])+1; vv=p;	// този с максимална дълбочина - vv
				}
			}
			vr[j].u=j; vr[j].d=vr[vv].d; vr[vr[vv].d].u=j;	// прави d и u 
		}
	}
}

void ObrSD(link t){
// Образува сегментно дърво за някой лист от даденото дърво
int sr;
link ql, qr;
	if (t->l != t->r){
		ql = new node;
		t->ll=ql;
		sr=(t->l+t->r)/2;
		ql->pp=t;
		ql->l=t->l; ql->r=sr;
		ql->ll=ql->rr=NULL; ql->st=0;
		ObrSD(ql);
		qr = new node;
		qr->pp=t;
		qr->l=sr+1; qr->r=t->r;
		qr->ll=qr->rr=NULL; qr->st=0;
		t->rr=qr;
		ObrSD(qr);
	}
}

void dfsTyrsiList (link t, int k, link &tt){
// връща стойността на указателя tt на razl	в СД
	if (t){
		if (t->l==k and k==t->r) {
			tt=t;
		}
		else
		if (k <= t->ll->r) dfsTyrsiList(t->ll, k, tt);
		else
		dfsTyrsiList(t->rr, k, tt);
	}
}

void dfsTyrsiList1 (link t, int k, int max1){
// връща стойността на указателя tt на razl	в СД
	if (t){
		if (t->l==k and k==t->r) {
			t->st=max1;
		}
		else
		if (k <= t->ll->r) dfsTyrsiList1(t->ll, k, max1);
		else
		dfsTyrsiList1(t->rr, k, max1);
		if (t->rr!=NULL and t->ll!=NULL)
		t->st=max(t->rr->st, t->ll->st);
	}
}

void updSD (int nom, int st){
// обновява връх nom са има стойност st	
int k, u, d, razl, nd;
link t, tt;
	vr[nom].st=st;
	nd=vr[nom].d;			// номер на d на върха с номер nom
	t=vr[nd].sd;			// указател към сегм. дърво
	razl=h[nd]-h[nom]+1;	// razl е номерът на nom в СД
	dfsTyrsiList1(t, razl, st);
}

void dfsP (link t){
// отпечатва СД	
	if (t){
		if (t->ll !=NULL) dfsP(t->ll);
		if (t->rr !=NULL) dfsP(t->rr);
		printf("%x %d %d %d \n", t, t->l, t->r, t->st);
	}
}

void dfsLista (link t){
// запълва със стойности СД	
	if (t){
		if (t->l==t->r) {
			t->st=m[t->l];
		}
		if (t->ll !=NULL) dfsLista(t->ll);
		if (t->rr !=NULL) dfsLista(t->rr);
		if (t->l!=t->r) 
			t->st=max(t->ll->st, t->rr->st);
	}
}

void ListSD(int nL){
// образува сегм. дърво в листото nL	
int p, br=0, u, d;
link t;
	u=vr[nL].u; d=vr[nL].d;
	nm=h[d]-h[u]+1;		// броя на върховете от d до u за листото nL
	t=new node;			// t е корен на сегментното дърво, което е за листото nL
	t->pp= t->ll = t->rr = NULL; 
	t->l=1; t->r=nm;
	vr[nL].sd=t;		// запомняме адреса на t е vr[nL].sd
	p=d; br=1; m[1]=vr[p].st; // nomer[1]=p;
	if (p!=u){
		while (1){
			p=vr[p].rod;
			br++; m[br]=vr[p].st;	// в m[] пазим стойността на върха
			if (p==u) break;
		}
		ObrSD(t);				// образува сегм. дърво в листото nL с корен t
		dfsLista(t);			// запълва със стойности СД в листото nL
	}
	else
	t->st = vr[nL].st;
}


int MaxA(int nom){
// намира в СД с корен t максимума от връх с номер razl	до края
// т.е. ако СД има К листа, намираме макс. в интервала [razl; K]
int razl, MaxC=0;
link t;	
	razl=h[vr[nom].d] - h[nom]+1;	// razl е номера на лестото в СД, на коейто отговаря връх с номер nom
	t=vr[vr[nom].d].sd;
	while (1){
		if (t->l==razl and t->r==razl)
			return max(MaxC, t->st);
		if (razl < t->rr->l) {
			MaxC=max(MaxC,t->rr->st);
			t=t->ll;
		}
		else
		t=t->rr;
	}
}

int MaxRekA(link tk, link t, int p1, int p2){
// в СД с корен tk намира макс. в интервала [p1,p2]	
	if (t->l == p1 and p2==t->r){
		MaxRek=max(MaxRek,t->st);
	}
	else 
	if (p1<=t->l and t->r<=p2){
		MaxRek=max(MaxRek,t->st);
		MaxRekA(tk, tk, t->r+1, p2);
	}
	else {
		if (t->ll->l<=p1 and p1<=t->ll->r) MaxRekA(tk, t->ll, p1, p2);
		else
		MaxRekA(tk, t->rr, p1, p2);
	}
}

/*
int MaxInt(int a1, int a2){
// когато a1 и a2 не са един над друг
// изчислява MaxC
int t, MaxC=0, p, q;
link tt;
	t=lca(a1, a2);
	MaxC=vr[t].st;
	while (1){
		if (h[vr[vr[a1].d].u] > h[t]){	// когато височината на u на a1 е под височината на t
			MaxC=max(MaxC,MaxA(a1)); 
			a1=vr[vr[a1].d].u;			// преместваме a1 нагоре и става a1=u
		}
		else {							// когато височината на u на a1 е над височината на t, т.е. t е над а1
			int dp=vr[a1].d;			// рекурсия да намери максимума в сегм.дърво /СД/
			int dq=vr[t].d;				// от номера p на а1 до номера q на t
			tt=vr[dp].sd;				// като p и q са номерата в самото сегм.дърво
			p=h[dp]-h[a1]+1;			// например ако СД е с 10 листа, то p=3 и q=7 означава, че
			q=h[dq]-h[t]+1;				// а1 е с 4 нива под t, и
			if (p>q) swap(p,q);			// търсим максимум в СД в интервала [3;7]
			MaxRek=0; MaxRekA(tt,tt,p,q);	
			MaxC=max(MaxC,MaxRek);			
			break;							
		}									
		a1=vr[a1].rod;
		if (a1==t) break;
	}

	while (1){							// за а2 е аналогично на описаното по-горе за а1 
		if (h[vr[vr[a2].d].u] > h[t])
			MaxC=max(MaxC,MaxA(a2)), a2=vr[vr[a2].d].u;
		else {
			int dp=vr[a2].d;
			int dq=vr[t].d;
			tt=vr[dp].sd;
			p=h[dp]-h[a2]+1;
			q=h[dq]-h[t]+1;
			if (p>q) swap(p,q);
			MaxRek=0; MaxRekA(tt,tt,p,q);
			MaxC=max(MaxC,MaxRek);
			break;
		}
		a2=vr[a2].rod;
		if (a2==t) break;	
	}
	return MaxC;
}
*/

int MaxInt(int p, int q){
link tt;
int max1;	

	tt=vr[dp].sd;
	p=h[vr[p].d]-h[p]+1;
	q=h[vr[q].d]-h[q]+1;
	if (p>q) swap(p,q);
	MaxRek=0;
	MaxRekA(tt,tt,p,q);
	max1=MaxRek;
	return max1;
}

int lca(int a1, int a2){
// намира LCA чрез d и u на върховете	
int u1, u2, max1=0;	
	while (1){
		u1=vr[vr[a1].d].u;
		u2=vr[vr[a2].d].u;
		if (vr[u1].d==vr[u2].d) break;
		if (h[u1] >= h[u2]) {
			max1=max(max1,MaxInt(a1,u1));
			a1=vr[u1].rod;
		}
		else{
			max1=max(max1,MaxInt(a2,u2));
			a2=vr[u2].rod;
		}
	}
	if (a1==a2) max1=max(max1,vr[a1].st);
	else{
		max1=max(max1,MaxInt(a1,a2));
	}
	
	return max1;
}

#define NT "00"

int main() {
FILE *fp;
int i, j, p, q, t, vv, d, k;
link tt;
//	srand (time(NULL));
//	fp = fopen("dsk."NT".in","r");
//	fscanf(fp,"%d",&n);
	scanf("%d",&n);
	for (i=1; i<n; i++){
//		fscanf(fp,"%d%d",&p,&q);
		scanf("%d%d",&p,&q);
		v[p].push_back(q);
		vr[q].rod=p;
	}
	for (i=1; i<=n; i++)
//		fscanf(fp,"%d",&vr[i].st);
		scanf("%d",&vr[i].st);

	h[0]=0;
	dfs(1,0);
// Оправя корена /връх 1/
	int Max=0;
	for (t=0; t<v[1].size(); t++){
		p=v[1][t];
		if (Max<abs(h[p]-h[vr[p].d])+1) {
			Max=abs(h[p]-h[vr[p].d])+1; vv=p;
		}
	}
	vr[1].u=j; vr[1].d=vr[vv].d; vr[vr[vv].d].u=1; vr[1].rod=0;
//	
// Образува сегм. дървета за всяко листо	
	for (i=0; i<lista.size(); i++)	{
		ListSD(lista[i]);
	}
//	
//	p=lca(23,17);
//	cout<<p<<endl;
//	fscanf(fp,"%d",&t);	
	scanf("%d",&t);	
	for (i=1; i<=t; i++){
//		fscanf(fp,"%d%d%d",&k,&p,&q);
		scanf("%d%d%d",&k,&p,&q);
		if (k==1){
			updSD(p,q);
		}
		else{
			
			printf("%d\n",lca(p,q));
		}
	}
//	fclose(fp);
	

	return 0;
}
