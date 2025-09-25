#include <cmath>
#include <iostream>
using namespace std;

template <typename T>
class MyStack {
	int pos;
	T a[100005];
public:
	
	MyStack() {
		pos=-1;
	}
	
	int size() {
		return pos;
	}	
	
	void push(T number) {
		a[++pos]=number;
	}
	
	void pop(){
		pos--;
	}
	
	T top(){
		return a[pos];
	}
	
	T& operator[](int i) {
		return a[i];
	}
	
};

int main (){
	
	MyStack <int> s;
	s.push(1);
	s.push(4);
	s.push(7);
	s.push(9);
	MyStack <string> ss;
	ss.push("k");
	ss.push("str");
	ss.push("ddz");
	
	cout << "Top element:" << s.top() <<endl;
	cout << "Size:" << s.size() <<endl;
	
	s.pop();
	cout << "POP!" <<endl;
	
	cout << "Top element:" << s.top() <<endl;
	cout << "Size:" << s.size() <<endl;
	
	cout << "Remaining elements:" << s[0] << " " << s[1] << " " << s[2] << endl;
	s[1]=1000;
	cout << "Remaining elements:" << s[0] << " " << s[1] << " " << s[2];	
	
	cout<<endl;
	
	cout << "Top element:" << ss.top() <<endl;
	cout << "Size:" << ss.size() <<endl;
	
	ss.pop();
	cout << "POP!" <<endl;
	
	cout << "Top element:" << ss.top() <<endl;
	cout << "Size:" << ss.size() <<endl;
	
	cout << "Remaining elements:" << ss[0] << " " << ss[1] <<endl;
	
	return 0;
}
