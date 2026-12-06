// Program 4: Display student name, roll number and percentage
#include <iostream>
#include <string>
using namespace std;
int main() {
    string name;
    int roll, marks, total = 0;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter roll number: ";
    cin >> roll;
    cout << "Enter marks of 5 subjects: ";
    for(int i = 1; i <= 5; i++) {
        cin >> marks;
        total += marks;
    }
    cout << "Name = " << name << endl;
    cout << "Roll Number = " << roll << endl;
    cout << "Percentage = " << total / 5.0 << "%";
    return 0;
}
