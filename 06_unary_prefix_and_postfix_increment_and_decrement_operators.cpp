// Program 6: Unary prefix and postfix increment and decrement operators
#include <iostream>
using namespace std;
int main() {
    int a = 5;
    cout << "Original = " << a << endl;
    cout << "Postfix increment = " << a++ << endl;
    cout << "After increment = " << a << endl;
    cout << "Prefix increment = " << ++a << endl;
    cout << "Postfix decrement = " << a-- << endl;
    cout << "After decrement = " << a << endl;
    cout << "Prefix decrement = " << --a << endl;
    return 0;
}
