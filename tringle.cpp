#include <iostream>
#include <algorithm>
using namespace std;

char ch;
int n,a[6001],b[6001],c[6001],k,s1,s2,l,r,brt;

int main (){
int i,j,p,bra=1,brb=1,brc=1;

    cin>>n;
    for(i=1;i<=n;i++){
     cin>>ch>>k;
     if(ch=='r'){
        a[bra]=k;
        bra++;
     }
      else
      if(ch=='g'){
        b[brb]=k;
        brb++;
      }
      else{
        c[brc]=k;
        brc++;
      }
    }
    bra--; brb--; brc--;

    sort(c+1, c+brc+1);

    for(i=1;i<=bra;i++){
      for(j=1;j<=brb;j++){
        s1=a[i];
        s2=b[j];
        l=max(s1,s2)-min(s1,s2);
        r=s1+s2;
         for(p=1;p<=brc;p++){
            if(c[p]>=l && c[p]<=r) brt++;
            if(c[p]>r) break;
         }
      }
    }

    cout<<brt<<endl;

 return 0;
}
/*
5
r 10
g 10
b 12
r 5
g 6
*/
