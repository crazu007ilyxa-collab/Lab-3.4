// Lab_03_4.cpp
// < Романюк Ілля >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 24

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double R;  
    double x;  
    double y;  

    cout << "Vvedit R (radius/parameter): ";
    cin >> R;
    cout << "Vvedit x (X-koordinata): ";
    cin >> x;
    cout << "Vvedit y (Y-koordinata): ";
    cin >> y;

    bool is_in_semicircle = (x * x + y * y <= R * R) && (y >= 0.0);

    bool is_in_triangle = (x <= 0.0) && (y >= -R) && (y >= x);

    if (is_in_semicircle || is_in_triangle) {
        cout << "\nTochka (" << x << ", " << y << ") NALEZHYT' zashtryhovanij oblasti (Variant 24)." << endl;
    }
    else {
        cout << "\nTochka (" << x << ", " << y << ") NE NALEZHYT' zashtryhovanij oblasti (Variant 24)." << endl;
    }

    return 0;
}