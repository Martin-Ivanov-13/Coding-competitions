#include <iostream>
using namespace std;

int Sum (int a, int b, int c, int d = -5){
	return a + b + c + d;
}

int main (){
	
	int num = 10;
	cout << Sum(num++, num + 10, ++num) << endl;
	
	return 0;
}
