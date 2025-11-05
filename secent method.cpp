#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x * x - 4 * x - 10;
}

int main() {
    double x0, x1, x2;
    int i = 1, maxIter;
    double tol = 0.0001;

    cout << "Enter first guess x0: ";
    cin >> x0;
    cout << "Enter second guess x1: ";
    cin >> x1;
    cout << "Enter maximum iteration: ";
    cin >> maxIter;

    cout << "\nSecant Method Iterations:\n";

    while (i <= maxIter) {

        x2 = (x0 * f(x1) - x1 * f(x0)) / (f(x1) - f(x0));

        cout << "Iteration " << i << ": x = " << x2 << endl;


        if (fabs(x2 - x1) < tol)
            break;


        x0 = x1;
        x1 = x2;
        i++;
    }

    cout << "\nApproximate Root = " << x2 << endl;
    cout << "Total Iterations = " << (i - 1) << endl;

    return 0;
}

