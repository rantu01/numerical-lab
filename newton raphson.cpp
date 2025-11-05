#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x * x  *x - 3 * x - 5;
}


double f_prime(double x) {
    return 3 * x*x - 3;
}

int main() {
    double x0, x1;
    int i = 1, maxIter;
    double tol = 0.0001;

    cout << "Enter initial guess (x0): ";
    cin >> x0;

    cout << "Enter maximum iteration: ";
    cin >> maxIter;

    cout << "\nNewton-Raphson Method Iterations:\n";

    while (i <= maxIter) {

        x1 = x0 - f(x0) / f_prime(x0);

        cout << "Iteration " << i << ": x = " << x1 << endl;


        if (fabs(x1 - x0) < tol)
            break;


        x0 = x1;
        i++;
    }

    cout << "\nApproximate Root = " << x1 << endl;
    cout << "Total Iterations = " << (i - 1) << endl;

    if (i > maxIter)
        cout << "Stopped after reaching maximum iteration limit.\n";

    return 0;
}
