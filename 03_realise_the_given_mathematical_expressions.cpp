// Program 3: Realise the given mathematical expressions
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float u, a, t, b, c;
    cout << "Enter u, a, t, b, c: ";
    cin >> u >> a >> t >> b >> c;
    cout << "V = " << u + a * t << endl;
    cout << "S = " << u * t + 0.5 * a << endl;
    cout << "T = " << 2 * a + sqrt(b) + 9 * c;
    return 0;
}
