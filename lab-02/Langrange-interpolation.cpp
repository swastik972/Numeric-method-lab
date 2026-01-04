

#include <iostream>
using namespace std;

double lagrangeInterpolation(double x[], double y[], int n, double X) {
    double result = 0.0;

    for (int i = 0; i < n; i++) {
        double term = y[i];
        for (int j = 0; j < n; j++) {
            if (j != i) {
                term = term * (X - x[j]) / (x[i] - x[j]);
            }
        }
        result += term;
    }

    return result;
}

int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[n], y[n];

    cout << "Enter x values:\n";
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    cout << "Enter y values:\n";
    for (int i = 0; i < n; i++) {
        cin >> y[i];
    }

    double X;
    cout << "Enter the value of x to interpolate: ";
    cin >> X;

    double result = lagrangeInterpolation(x, y, n, X);

    cout << "Interpolated value at x = " << X << " is " << result << endl;

    return 0;
}
