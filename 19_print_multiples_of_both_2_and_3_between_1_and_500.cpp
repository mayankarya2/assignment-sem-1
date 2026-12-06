// Program 19: Print multiples of both 2 and 3 between 1 and 500
#include <iostream>
using namespace std;
int main() {
    cout << "Multiples of both 2 and 3:\n";
    for(int i = 1; i <= 500; i++) {
        if(i % 2 == 0 && i % 3 == 0)
            cout << i << " ";
    }
    return 0;
}
