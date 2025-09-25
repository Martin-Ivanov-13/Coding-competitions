#include <iostream>
using namespace std;

struct Tel {
	int l,r;
};

int n,p,q;
Tel a[100001];
bool fl[100001];

int main (){
int i;	
	
	cin>>n;
	 for(i=1;i<=n;i++){
	 	cin>>p>>q;
	 	 if (a[p].l==0) a[p].l=q;
	 	  else a[p].r=q;
	 	 if (a[q].l==0) a[q].l=p;
		   else a[q].r=p; 
	 }
	 
	 
	for(i=1;i<=n;i++){
		if (fl[i]==0){
			fl[i]=1;		
			
			int k,d=1;
			k=i;
			while(1){
				if (a[k].l>0 && fl[a[k].l]==0){
					k=a[k].l; fl[a[k].l]==1; d++;
				}
				else
				if (a[k].r>0 && fl[a[k].r]==0){
					k=a[k].r; fl[a[k].r]==1; d++;
				}
				else {
					break;
				}
			
			}
			sum+=d/2;
		}
		
	}
	
	return 0;
}
