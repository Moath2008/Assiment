#include "Box.h"

// Default constructor: a box of size 1 x 1 x 1
Box::Box()
{
    length = 1;
    width = 1;
    height = 1;
}

// Parametrized constructor: uses the setters to validate the values
Box::Box(int l, int w, int h)
{
    setLength(l);
    setWidth(w);
    setHeight(h);
}

// Destructor: no dynamic memory is used, so nothing to release
Box::~Box()
{
}

// Getters
int Box::getLength() const { return length; }
int Box::getWidth() const { return width; }
int Box::getHeight() const { return height; }

// Setters: dimensions must be positive, otherwise 1 is used
void Box::setLength(int l) { length = (l > 0) ? l : 1; }
void Box::setWidth(int w) { width = (w > 0) ? w : 1; }
void Box::setHeight(int h) { height = (h > 0) ? h : 1; }

// Volume = length * width * height
int Box::getVolume() const
{
    return length * width * height;
}
