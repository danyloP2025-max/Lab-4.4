#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(double x, double R) {
    if (x <= -1) return 1;
    else if (x < -1 + R) return -sqrt(max(0.0, R * R - (x + 1) * (x + 1)));
    else if (x <= 2) return -R;
    else return (x - 2) - R;
}

int main() {
    double R, xs, xe, dx, x;
    cin >> R >> xs >> xe >> dx;
    if (dx == 0 || R <= 0) return 0;
    if (xs > xe && dx > 0) dx = -dx;

    cout << left << setw(10) << "i" << setw(15) << "x" << setw(15) << "y" << "\n";
    cout << "===== WHILE =====\n";
    int i = 1;
    x = xs;
    while ((dx > 0 && x <= xe + 1e-12) || (dx < 0 && x >= xe - 1e-12)) {
        cout << setw(10) << i++ << setw(15) << fixed << setprecision(6) << x << setw(15) << f(x, R) << "\n";
        x += dx;
    }
cout << "===== DO WHILE =====\n";
    i = 1;
    x = xs;
    do {
        cout << setw(10) << i++ << setw(15) << fixed << setprecision(6) << x << setw(15) << f(x, R) << "\n";
        x += dx;
    } while ((dx > 0 && x <= xe + 1e-12) || (dx < 0 && x >= xe - 1e-12));

    cout << "===== FOR =====\n";
    i = 1;
    for (x = xs; (dx > 0 && x <= xe + 1e-12) || (dx < 0 && x >= xe - 1e-12); x += dx, i++) {
        cout << setw(10) << i << setw(15) << fixed << setprecision(6) << x << setw(15) << f(x, R) << "\n";
    }
}
