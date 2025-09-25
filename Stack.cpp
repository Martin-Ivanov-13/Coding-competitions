#include <cmath>
#include <iostream>
using namespace std;

class MyStack {
	int pos;
	int a[100005];
public:
	
	MyStack() {
		pos=-1;
	}
	
	int size() {
		return pos;
	}	
	
	void push(int number) {
		a[++pos]=number;
	}
	
	void pop(){
		a[pos]=0;
		pos--;
	}
	
	int top(){
		return a[pos];
	}
	
	int& operator[](int i) {
		return a[i];
	}
	
};

int main (){
	
	MyStack s;
	s.push(1);
	s.push(4);
	s.push(7);
	s.push(9);
	
	cout << "Top element:" << s.top() <<endl;
	cout << "Size:" << s.size() <<endl;
	
	s.pop();
	cout << "POP!" <<endl;
	
	cout << "Top element:" << s.top() <<endl;
	cout << "Size:" << s.size() <<endl;
	
	cout << "Remaining elements:" << s[0] << " " << s[1] << " " << s[2] << endl;
	s[1]=1000;
	cout << "Remaining elements:" << s[0] << " " << s[1] << " " << s[2];	
	
	return 0;
}
