#include "Point.h"
#include <sstream>
#include <cmath>

Point::Point() {
    SetX(0.0);
    SetY(0.0);
}

Point::Point(double x_val, double y_val) {
    SetX(x_val);
    SetY(y_val);
}

Point::Point(const Point& p) {
    x = p.x;
    y = p.y;
}

Point::~Point() {}

void Point::SetX(double x_val) {
    x = x_val;
}

void Point::SetY(double y_val) {
    y = y_val;
}

double Point::GetX() const { return x; }
double Point::GetY() const { return y; }

void Point::Init(double x_val, double y_val) {
    SetX(x_val);
    SetY(y_val);
}

void Point::Read() {
    double x_val, y_val;
    cout << "Введіть координату x: ";
    cin >> x_val;
    cout << "Введіть координату y: ";
    cin >> y_val;
    Init(x_val, y_val);
}

void Point::Display() const {
    cout << "Точка (" << x << ", " << y << ")" << endl;
}

string Point::toString() const {
    stringstream ss;
    ss << "(" << x << "; " << y << ")";
    return ss.str();
}

double Point::getPolarRadius() const {
    return sqrt(x * x + y * y);
}

double Point::getPolarAngle() const {
    return atan2(y, x);
}

double Point::distanceToOrigin() const {
    return getPolarRadius();
}

Point& Point::operator=(const Point& p) {
    x = p.x;
    y = p.y;
    return *this;
}

Point::operator string() const {
    return toString();
}

Point& Point::operator++() {
    ++x;
    return *this;
}

Point& Point::operator--() {
    --x;
    return *this;
}

Point Point::operator++(int) {
    Point tmp(*this);
    ++y;
    return tmp;
}

Point Point::operator--(int) {
    Point tmp(*this);
    --y;
    return tmp;
}

bool operator==(const Point& p1, const Point& p2) {
    return (p1.x == p2.x && p1.y == p2.y);
}

bool operator!=(const Point& p1, const Point& p2) {
    return !(p1 == p2);
}

ostream& operator<<(ostream& out, const Point& p) {
    out << string(p);
    return out;
}

istream& operator>>(istream& in, Point& p) {
    double x_val, y_val;
    cout << "x = "; in >> x_val;
    cout << "y = "; in >> y_val;
    p.Init(x_val, y_val);
    return in;
}