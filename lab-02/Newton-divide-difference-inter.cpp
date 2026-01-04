#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[n], y[n][n];

    cout << "Enter x values:\n";
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    cout << "Enter y values:\n";
    for (int i = 0; i < n; i++) {
        cin >> y[i][0];
    }

    // Divided difference table
    for (int j = 1; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            y[i][j] = (y[i + 1][j - 1] - y[i][j - 1]) / (x[i + j] - x[i]);
        }
    }

    double X;
    cout << "Enter the value of x to interpolate: ";
    cin >> X;

    double result = y[0][0];
    double term = 1.0;

    for (int i = 1; i < n; i++) {
        term = term * (X - x[i - 1]);
        result = result + term * y[0][i];
    }

    cout << "Interpolated value at x = " << X << " is " << result << endl;

    return 0;
}
