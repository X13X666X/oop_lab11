#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "Curve.h"
#include <iostream>
#include <cmath>

class Ellipse : public Curve {
private:
    double a, b;

public:
    Ellipse(double a, double b) : a(a), b(b) {}

    double computeY(double x) const override {
        if (fabs(x) > a) return NAN;
        return b * sqrt(1 - (x * x) / (a * a));
    }

    void showType() const override {
        std::cout << "Type: Ellipse" << std::endl;
        std::cout << "Equation: x^2/a^2 + y^2/b^2 = 1" << std::endl;
    }
};

#endif
