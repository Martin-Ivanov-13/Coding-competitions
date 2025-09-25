#include <iostream>
using namespace std;

int n,m,p[1001],q[1001];

int main (){
int i,j;

    cin>>n>>m;
    int a[m][n];
    for(i=1;i<=n;i++) cin>>p[i];
    for(i=1;i<=n;i++) cin>>q[i];

    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
          a[i][j]=0;
        }
    }



 return 0;
}
/*

6 9
1 3 2 4 5 3
10 7 10 4 3 8

*/
