// Program 27: Display patterns using for loops
#include <iostream>
using namespace std;
int main() {
    int n = 5;
    // Pattern (i)
    cout << "(i)\n";
    for(int i = n; i >= 1; i--) {
        for(int j = 1; j <= i; j++)
            cout << "* ";
        cout << endl; }
    // Pattern (ii)
    cout << "\n(ii)\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++)
            cout << i << " ";
        cout << endl; }
    // Pattern (iii)
    cout << "\n(iii)\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n-i; j++)
            cout << "  ";
        for(int j = 1; j <= i; j++)
            cout << j << " ";
        cout << endl; }
    // Pattern (iv)
    cout << "\n(iv)\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++)
            cout << char('A' + j - 1) << " ";
        cout << endl; }
    // Pattern (v)
    cout << "\n(v)\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n-i; j++)
            cout << " ";
        for(int j = 1; j <= 2*i-1; j++)
            cout << "*";
        cout << endl;
    }

(i)              (ii)             (iii)            (iv)
* * * * *        1                1                A
* * * *          2 2              1 2              A B
* * *            3 3 3            1 2 3            A B C
* *              4 4 4 4          1 2 3 4          A B C D
*                5 5 5 5 5        1 2 3 4 5        A B C D E
(v)              (vi)               (vii)           (viii)
    *            *********           1             A B C D E
   ***            *******            121           A B C D
  *****            *****             12321         A B C
 *******            ***              1234321       A B
*********            *               123454321     A

// Pattern (vi)
    cout << "\n(vi)\n";
    for(int i = n; i >= 1; i--) {
        for(int j = 1; j <= n-i; j++)
            cout << " ";
        for(int j = 1; j <= 2*i-1; j++)
            cout << "*";
        cout << endl;
    }
    // Pattern (vii)
    cout << "\n(vii)\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n-i; j++)
            cout << " ";
        for(int j = 1; j <= i; j++)
            cout << j;
        for(int j = i-1; j >= 1; j--)
            cout << j;
        cout << endl;
    }
    // Pattern (viii)
    cout << "\n(viii)\n";
    for(int i = n; i >= 1; i--) {
        for(int j = 1; j <= i; j++)
            cout << char('A' + j - 1) << " ";
        cout << endl;
    }
    return 0;
}
