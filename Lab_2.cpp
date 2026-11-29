
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int x1, y1, x2, y2;

    cout << "Enter Starting Point (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Enter Ending Point (x2 y2): ";
    cin >> x2 >> y2;

    int dx = x2 - x1;
    int dy = y2 - y1;

    int steps = max(abs(dx), abs(dy));

    float x = x1, y = y1;
    float xi = (float)dx / steps;
    float yi = (float)dy / steps;

    cout << "\nCoordinates on the Line:\n";

    for (int i = 0; i <= steps; i++) {
        cout << "(" << round(x) << ", " << round(y) << ")" << endl;
        x += xi;
        y += yi;
    }

    return 0;
}
