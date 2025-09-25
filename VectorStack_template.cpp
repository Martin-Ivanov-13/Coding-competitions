#include <cmath>
#include <vector>
#include <iostream>
using namespace std;

template <typename T>
class MyStack {
	int pos;
	vector <T> a;
public:
	
	MyStack() {
		pos=-1;
	}
	
	int size() {
		return pos;
	}	
	
	void push(T number) {
		a.push_back(number);
	}
	
	void pop(){
		a.pop_back();
	}
	
	T top(){
		return a.back();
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
