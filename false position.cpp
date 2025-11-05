#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x * x *x - 2 * x - 5;
}

int main() {
    double a, b, c;
    int i = 1, maxIter;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Enter maximum iteration: ";
    cin >> maxIter;


    if (f(a) * f(b) > 0) {
        cout << "No root in this interval!" << endl;
        return 0;
    }

    cout << "\nFalse Position Method Iterations:\n";

    while (i <= maxIter) {

        c = a - (f(a) * (b - a)) / (f(b) - f(a));

        cout << "Iteration " << i << ": c = " << c << endl;


        if (fabs(f(c)) < 0.0001)
            break;


        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        i++;
    }

    cout << "\nApproximate Root = " << c << endl;
    cout << "Total Iterations = " << (i - 1) << endl;

    return 0;
}