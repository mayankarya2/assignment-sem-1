// Program 12: Calculate student grade using nested if
#include <iostream>
using namespace std;
int main() {
    int marks;
    cout << "Enter percentage: ";
    cin >> marks;
    if(marks >= 90)
        cout << "Grade A";
    else if(marks >= 75)
        cout << "Grade B";
    else if(marks >= 50)
        cout << "Grade C";
    else
        cout << "Fail";
    return 0;
}
