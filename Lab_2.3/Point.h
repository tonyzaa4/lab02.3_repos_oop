#pragma once
#include <iostream>
#include <string>

using namespace std;

class Point {
    double x;
    double y;
public:
    Point();
    Point(double, double);
    Point(const Point&);
    ~Point();

    void SetX(double);
    void SetY(double);
    double GetX() const;
    double GetY() const;

    void Init(double, double);
    void Read();
    void Display() const;
    string toString() const;

    double getPolarRadius() const;
    double getPolarAngle() const;
    double distanceToOrigin() const;

    Point& operator=(const Point&);
    operator string() const;

    Point& operator++();
    Point& operator--();
    Point operator++(int);
    Point operator--(int);

    friend bool operator==(const Point&, const Point&);
    friend bool operator!=(const Point&, const Point&);
    friend ostream& operator<<(ostream&, const Point&);
    friend istream& operator>>(istream&, Point&);
};