
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x1, y1, x2, y2, m;

    cout << "Enter x1 y1: ";
    cin >> x1 >> y1;

    cout << "Enter x2 y2: ";
    cin >> x2 >> y2;

    if (x1 == x2)
        cout << "Slope is undefined";
    else {
        m = (y2 - y1) / (x2 - x1);

        cout << fixed << setprecision(2);
        cout << "Slope = " << m;

        if (m > 0)
            cout << " (Positive)";
        else if (m < 0)
            cout << " (Negative)";
        else
            cout << " (Zero)";

        cout << endl;
        cout << (fabs(m) <= 1 ? "|m| <= 1" : "|m| > 1");
    }

    return 0;
}
