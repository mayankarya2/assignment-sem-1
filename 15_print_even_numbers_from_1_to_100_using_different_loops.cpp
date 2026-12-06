// Program 15: Print even numbers from 1 to 100 using different loops
#include <iostream>
using namespace std;
int main() {
    int i;
    cout << "Using for loop:\n";
    for(i = 2; i <= 100; i += 2)
        cout << i << " ";
    cout << "\nUsing while loop:\n";
    i = 2;
    while(i <= 100) {cout << i << " ";
        i += 2; }
    cout << "\nUsing do-while loop:\n";
    i = 2;
    do {
        cout << i << " ";
        i += 2;
    } while(i <= 100);
    return 0;
}
