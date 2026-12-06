// Program 2: Volume of a cylinder
#include <iostream>
using namespace std;
int main() {
    float r, h, v;
    cout << "Enter radius and height: ";
    cin >> r >> h;
    v = 3.14 * r * r * h;
    cout << "Volume = " << v;
    return 0;
}
