#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x * x - 4 * x - 10;
}

int main() {
    double a, b, mid;
    int i = 1, maxIter;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Enter maximum iteration: ";
    cin >> maxIter;

    if (f(a) * f(b) > 0) {
        cout << "No root in this interval!" << endl;
        return 0;
    }

    while ((b - a) >= 0.0001 && i <= maxIter) {
        mid = (a + b) / 2;

        cout << "Iteration " << i << ": mid = " << mid << endl;

        if (f(mid) == 0.0)
            break;

        if (f(a) * f(mid) < 0)
            b = mid;
        else
            a = mid;

        i++;
    }

    cout << "\nApproximate Root = " << mid << endl;
    cout << "Total Iterations = " << (i - 1) << endl;

    if (i > maxIter)
        cout << "Stopped after reaching maximum iteration limit.\n";

    return 0;
}
