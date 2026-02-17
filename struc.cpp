#include <iostream>
#include <iostream>
using namespace std;

struct Student {
    string name;
    int rollNo;
    float marks;
};

int main() {

    // Array of structures
    Student s[3];

    // Input
    for(int i = 0; i < 3; i++) {
        cout << "Enter name: ";
        cin >> s[i].name;

        cout << "Enter roll number: ";
        cin >> s[i].rollNo;

        cout << "Enter marks: ";
        cin >> s[i].marks;
    }

    // Output
    cout << "\nStudent Details:\n";
    for(int i = 0; i < 3; i++) {
        cout << "\nName: " << s[i].name;
        cout << "\nRoll No: " << s[i].rollNo;
        cout << "\nMarks: " << s[i].marks << endl;
    }

    return 0;
}