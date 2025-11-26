#ifndef LINE_H
#define LINE_H

#include "Curve.h"
#include <iostream>

class Line : public Curve {
private:
    double a, b;

public:
    Line(double a, double b) : a(a), b(b) {}

    double computeY(double x) const override {
        return a * x + b;
    }

    void showType() const override {
        std::cout << "Type: Line" << std::endl;
        std::cout << "Formula: y = a*x + b" << std::endl;
    }
};

#endif
