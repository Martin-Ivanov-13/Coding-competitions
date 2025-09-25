#include <cmath>
#include <iostream>
using namespace std;

class MyStack {
public:
    int pos;
    int a[10005];
    MyStack() {
        pos = 0;
    }

    int size() {
     return pos;
    }

    void push(int number)
    {
        a[pos] = number;
        pos++;
    }

    void pop() {
        pos = max(0, pos - 1);
    }

    int top() {
        return a[pos - 1];
    }

    int& operator[](int i) {
        return a[i];
    }
};

int main()
{
    MyStack s;
    s.push(1);
    s.push(4);
    s.push(7);
    s.push(9);

    cout << "Top element - " << s.top() << endl;
    cout << "Size - " << s.size() << endl;

    s.pop();
    cout << "POP!" << endl;

    cout << "Top element - " << s.top() << endl;
    cout << "Size - " << s.size() << endl;

    cout << "Remaining lements: " << s[0] << " " << s[1] << " " << s[2] << endl;
    s[1] = 1000;
    cout << "Remaining lements: " << s[0] << " " << s[1] << " " << s[2] << endl;

    //
    cout << "Remaining lements: " << s[0] << " " << s[1] << " " << s[2] << endl;

    return 0;
}
