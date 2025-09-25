#include <iostream>
#include <stdio.h>
#include <string>
#include <algorithm>
using namespace std;

struct Tel{
	int x,y;
};

Tel a0[100001], a1[100001], a2[100001];
int k;
string s0,s1,s2;

int main (){
int i,j;	
	
	int u0=1,u1=1,u2=1;
	for(i=0;i<=9;i++){
		scanf("%d", &k);
		if(i%3==0 && k!=0) {
			a0[u0].x=i;
			a0[u0].y=k;
			u0++;
		}
		else if(i%3==1 && k!=0) {
			a1[u1].x=i;
			a1[u1].y=k;
			u1++;
		}
		else if(i%3==2 && k!=0) {
			a2[u2].x=i;
			a2[u2].y=k;
			u2++;
		}
	}
	u0--; u1--; u2--;
	
// s0
	int	p=max(a1[u1].x,a2[u2].x), q=min(a1[u1].x,a2[u2].x), us=2;
	s0[0]=p+'0';
	cout<<s0[0];
	s0[1]=q+'0';
	cout<<s0[1];
	a1[u1].y--; a2[u2].y--;	
	if(a1[u1].y==0) u1--;
	if(a2[u2].y==0) u2--;
	while(1){ 
		if(3-((p+q)%3)==3){
		   if(u0==0) break;	
		   s0[us]=a0[u0].x+'0';
		   cout<<s0[us];
		   p=q; q=a0[u0].x;
		   a0[u0].y--;
		   if(a0[u0].y==0) u0--;
		   //printf("vlqzoh v if 3 \n");
		}
		else if(3-((p+q)%3)==1){
		   if(u1==0) break;	
		   s0[us]=a1[u1].x+'0';
		   cout<<s0[us];
		   p=q; q=a1[u1].x;
		   a1[u1].y--;
		   if(a1[u1].y==0) u1--;
		   //printf("vlqzoh v if 1 \n");
		}
		else if(3-((p+q)%3)==2){
		   if(u2==0) break;	
		   s0[us]=a2[u2].x+'0';
		   cout<<s0[us];
		   p=q; q=a2[u2].x;
		   a2[u2].y--;
		   if(a2[u2].y==0) u2--;
		   //printf("vlqzoh v if 2 \n");
		}
			
	}
  	printf("\n");
// s1
	p=max(a1[u1].x,a0[u0].x); q=min(a1[u1].x,a0[u0].x); us=2;
	s1[0]=p+'0';
	cout<<s1[0];
	s1[1]=q+'0';
	cout<<s1[1];
	a1[u1].y--; a0[u0].y--;	
	if(a1[u1].y==0) u1--;
	if(a0[u0].y==0) u0--;
	while(1){ 
		if(3-((p+q)%3)==3){
		   if(u0==0) break;	
		   s1[us]=a0[u0].x+'0';
		   cout<<s1[us];
		   p=q; q=a0[u0].x;
		   a0[u0].y--;
		   if(a0[u0].y==0) u0--;
		}
		else if(3-((p+q)%3)==1){
		   if(u1==0) break;	
		   s1[us]=a1[u1].x+'0';
		   cout<<s1[us];
		   p=q; q=a1[u1].x;
		   a1[u1].y--;
		   if(a1[u1].y==0) u1--;
		}
		else if(3-((p+q)%3)==2){
		   if(u2==0) break;	
		   s1[us]=a2[u2].x+'0';
		   cout<<s1[us];
		   p=q; q=a2[u2].x;
		   a2[u2].y--;
		   if(a2[u2].y==0) u2--;
		}	
	}	
	printf("\n");
// s2
	p=max(a0[u0].x,a2[u2].x); q=min(a0[u0].x,a2[u2].x); us=2;
	s2[0]=p+'0';
	s2[1]=q+'0';
	a0[u0].y--; a2[u2].y--;	
	if(a0[u0].y==0) u0--;
	if(a2[u2].y==0) u2--;
	while(1){ 
		if(3-((p+q)%3)==3){
		   if(u0==0) break;	
		   s2[us]=a0[u0].x+'0';
		   p=q; q=a0[u0].x;
		   a0[u0].y--;
		   if(a0[u0].y==0) u0--;
		}
		else if(3-((p+q)%3)==1){
		   if(u1==0) break;	
		   s2[us]=a1[u1].x+'0';
		   p=q; q=a1[u1].x;
		   a1[u1].y--;
		   if(a1[u1].y==0) u1--;
		}
		else if(3-((p+q)%3)==2){
		   if(u2==0) break;	
		   s2[us]=a2[u2].x+'0';
		   p=q; q=a2[u2].x;
		   a2[u2].y--;
		   if(a2[u2].y==0) u2--;
		}	
	}	
	
	return 0;
}
/*
1 2 3 0 0 0 0 0 0 0
 out:21021
1 2 4 5 0 0 2 2 2 2
 out:98798762162132
*/
