#ifndef CURVE_H
#define CURVE_H

class Curve {
public:
    virtual double computeY(double x) const = 0;
    virtual void showType() const = 0;
    virtual ~Curve() {}
};

#endif
