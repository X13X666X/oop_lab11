#ifndef HYPERBOLA_H
#define HYPERBOLA_H

#include "Curve.h"
#include <iostream>
#include <cmath>

class Hyperbola : public Curve {
private:
    double a, b;

public:
    Hyperbola(double a, double b) : a(a), b(b) {}

    double computeY(double x) const override {
        if (fabs(x) < a) return NAN;
        return b * sqrt((x * x) / (a * a) - 1);
    }

    void showType() const override {
        std::cout << "Type: Hyperbola" << std::endl;
        std::cout << "Equation: x^2/a^2 - y^2/b^2 = 1" << std::endl;
    }
};

#endif
