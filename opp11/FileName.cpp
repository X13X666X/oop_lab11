#include <iostream>
#include "Curve.h"
#include "Line.h"
#include "Ellipse.h"
#include "Hyperbola.h"

int main() {
    Curve* arr[3];

    arr[0] = new Line(5, 7);
    arr[1] = new Ellipse(4, 2);   
    arr[2] = new Hyperbola(2, 4); 

    double x = 3.0;

    for (int i = 0; i < 3; i++) {
        arr[i]->showType();
        std::cout << "y(" << x << ") = " << arr[i]->computeY(x) << "\n\n";
    }

    for (int i = 0; i < 3; i++)
        delete arr[i];

    return 0;
}
