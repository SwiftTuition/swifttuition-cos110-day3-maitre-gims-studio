#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>

using namespace std;

class Rectangle
{
	public:
        Rectangle();
		Rectangle(double, double);
		~Rectangle() {};
		
		void setLength(double);
		void setWidth(double);
		
		double getLength() const;
		double getWidth() const;
        
		double getArea() const;
        
        friend ostream& operator << (ostream&, const Rectangle&);
        
	protected:
		double length;
		double width;
};

ostream& operator << (ostream& out, const Rectangle& r);

#endif
