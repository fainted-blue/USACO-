#include <bits/stdc++.h>
using namespace std;

int main() {
    int ax1, ay1, ax2, ay2;
    int bx1, by1, bx2, by2;
    cin >> ax1 >> ay1 >> ax2 >> ay2;
    cin >> bx1 >> by1 >> bx2 >> by2;

    bool x_check = (bx1 <= ax1 && bx2 >= ax2);
    bool y_check = (by1 <= ay1 && by2 >= ay2);

    if (x_check && y_check) {
        int area = 0;
        cout << area << endl;
    } else if (x_check) {
        int area = abs(ay2 - by2) * (ax2 - ax1);
        cout << area << endl;
    } else if (y_check) {
        int area = abs(ax2 - bx2) * (ay2 - ay1);
        cout << area << endl;
    } else {
        int area = (ax2 - ax1) * (ay2 - ay1);
        cout << area << endl;
    }
    return 0;    
}