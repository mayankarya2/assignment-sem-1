// Program 14: Sum of the first 10 natural numbers using while loop
#include <iostream>
using namespace std;
int main() {
    int i = 1, sum = 0;
    while(i <= 10) {
        sum = sum + i;
        i++;
    }
    cout << "Sum = " << sum;
    return 0;
}
