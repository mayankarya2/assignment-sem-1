// Program 5: Swap two variables with and without a third variable
#include <iostream>
using namespace std;
int main() {
    int a, b, temp;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Before swapping: " << a << " " << b << endl;
    // Using third variable
    temp = a;
    a = b;
    b = temp;
    cout << "Using third variable: " << a << " " << b << endl;
    // Without third variable
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "Without third variable: " << a << " " << b;
    return 0;
}
