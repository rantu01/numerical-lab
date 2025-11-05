#include <iostream>
using namespace std;

int main() {
    double a, b, x;

    cout << "Enter coefficients a and b (for equation ax + b = 0): ";
    cin >> a >> b;

    if (a == 0) {
        if (b == 0)
            cout << "Infinite solutions!" << endl;
        else
            cout << "No solution!" << endl;
    } else {
        x = -b / a;
        cout << "Solution: x = " << x << endl;
    }

    return 0;
}
