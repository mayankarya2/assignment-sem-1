// Program 18: Reverse the digits of a number using do-while loop
#include <iostream>
using namespace std;
int main() {
    int n, rem, rev = 0;
    cout << "Enter a number: ";
    cin >> n;
    do {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    } while(n != 0);
    cout << "Reverse = " << rev;
    return 0;
}
