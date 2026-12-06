// Program 24: Factorial of a number using recursion
#include <iostream>
using namespace std;
int factorial(int n) {
    if(n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}
