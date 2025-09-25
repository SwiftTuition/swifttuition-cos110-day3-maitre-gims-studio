#ifndef RECTANGLE_H
#define RECTANGLE_H

class Rectangle {
    private:
        double width;
        double length;

    public:
        Rectangle();
        Rectangle(double, double);
        double getWidth() const;
        double getLength() const;
        double getArea() const;
};

#endif
