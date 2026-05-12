#include <iostream>
using namespace std;

int main() {
    int choice;
    float a, b;

    cout << "1.Add\n2.Subtract\n3.Multiply\n4.Divide\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (choice == 1)
        cout << a + b;
    else if (choice == 2)
        cout << a - b;
    else if (choice == 3)
        cout << a * b;
    else if (choice == 4) {
        if (b != 0) cout << a / b;
        else cout << "Cannot divide by zero";
    }
    else
        cout << "Invalid choice";

    return 0;
}