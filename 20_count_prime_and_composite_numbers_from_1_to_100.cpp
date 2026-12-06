// Program 20: Count prime and composite numbers from 1 to 100
#include <iostream>
using namespace std;
int main() {
    int prime = 0, composite = 0;
    for(int i = 2; i <= 100; i++) {
        int flag = 0;
        for(int j = 2; j <= i / 2; j++) {
            if(i % j == 0) {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
            prime++;
        else
            composite++;
    }
    cout << "Prime numbers count = " << prime << endl;
    cout << "Composite numbers count = " << composite;
    return 0;
}
