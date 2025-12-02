#include "rectangleType.h"

// Constructor
rectangleType::rectangleType(double l, double w) : length(l), width(w) {}

// Pre-increment
rectangleType& rectangleType::operator++() {
    ++length;
    ++width;
    return *this;
}

// Post-increment
rectangleType rectangleType::operator++(int) {
    rectangleType temp(*this);
    ++length;
    ++width;
    return temp;
}

// Pre-decrement
rectangleType& rectangleType::operator--() {
    if (length > 0) --length;
    if (width > 0) --width;
    return *this;
}

// Post-decrement
rectangleType rectangleType::operator--(int) {
    rectangleType temp(*this);
    if (length > 0) --length;
    if (width > 0) --width;
    return temp;
}

// Subtraction (no negative dimensions)
rectangleType rectangleType::operator-(const rectangleType& other) const {
    double newLength = length - other.length;
    double newWidth = width - other.width;

    if (newLength < 0) newLength = 0;
    if (newWidth < 0) newWidth = 0;

    return rectangleType(newLength, newWidth);
}

// Area
double rectangleType::area() const {
    return length * width;
}

// Relational operators
bool rectangleType::operator==(const rectangleType& other) const {
    return area() == other.area();
}

bool rectangleType::operator!=(const rectangleType& other) const {
    return area() != other.area();
}

bool rectangleType::operator<(const rectangleType& other) const {
    return area() < other.area();
}

bool rectangleType::operator<=(const rectangleType& other) const {
    return area() <= other.area();
}

bool rectangleType::operator>(const rectangleType& other) const {
    return area() > other.area();
}

bool rectangleType::operator>=(const rectangleType& other) const {
    return area() >= other.area();
}

// Output operator
std::ostream& operator<<(std::ostream& os, const rectangleType& r) {
    os << "[Length=" << r.length
       << ", Width=" << r.width
       << ", Area=" << r.area() << "]";
    return os;
}
