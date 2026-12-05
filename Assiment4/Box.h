#ifndef BOX_H
#define BOX_H

// Class that represents a box with length, width and height
class Box
{
private:
    int length;
    int width;
    int height;

public:
    // Default constructor
    Box();

    // Parametrized constructor
    Box(int l, int w, int h);

    // Destructor
    ~Box();

    // Getters
    int getLength() const;
    int getWidth() const;
    int getHeight() const;

    // Setters
    void setLength(int l);
    void setWidth(int w);
    void setHeight(int h);

    // Returns the volume of the box
    int getVolume() const;
};

#endif
