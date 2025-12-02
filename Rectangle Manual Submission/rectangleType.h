#ifndef RECTANGLETYPE_H
#define RECTANGLETYPE_H

#include <iostream>

class rectangleType {
protected:
    double length;
    double width;

public:
    rectangleType(double l = 0, double w = 0);

    // Increment / Decrement
    rectangleType& operator++();      // pre-increment
    rectangleType operator++(int);    // post-increment
    rectangleType& operator--();      // pre-decrement
    rectangleType operator--(int);    // post-decrement

    // Subtraction
    rectangleType operator-(const rectangleType& other) const;

    // Area
    double area() const;

    // Relational operators (compare area)
    bool operator==(const rectangleType& other) const;
    bool operator!=(const rectangleType& other) const;
    bool operator<(const rectangleType& other)  const;
    bool operator<=(const rectangleType& other) const;
    bool operator>(const rectangleType& other)  const;
    bool operator>=(const rectangleType& other) const;

    // For printing
    friend std::ostream& operator<<(std::ostream& os, const rectangleType& r);
};

#endif
