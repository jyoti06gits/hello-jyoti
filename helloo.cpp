#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Sum = " << a + b << endl;
    cout << "Difference = " << a - b << endl;
    cout << "Product = " << a * b << endl;

    if (b != 0) {
        cout << "Quotient = " << (float)a / b << endl;
    } else {
        cout << "Division not possible" << endl;
    }

    return 0;
}
