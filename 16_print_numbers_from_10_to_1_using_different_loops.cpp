// Program 16: Print numbers from 10 to 1 using different loops
#include <iostream>
using namespace std;
int main() {
    int i;
    cout << "Using for loop:\n";
    for(i = 10; i >= 1; i--)
        cout << i << " ";
    cout << "\nUsing while loop:\n";
    i = 10;
    while(i >= 1) {
        cout << i << " ";
        i--;
    }
    cout << "\nUsing do-while loop:\n";
    i = 10;
    do {
        cout << i << " ";
        i--;
    } while(i >= 1);
    return 0;
}
