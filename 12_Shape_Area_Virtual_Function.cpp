#include<iostream.h>
#include<conio.h>

class Shape
{
public:
    virtual void area()
    {
        cout<<"\nArea of Shape";
    }
};

class Rectangle : public Shape
{
    int length, breadth;

public:
    void area()
    {
        length=10;
        breadth=5;
        cout<<"\nArea of Rectangle: "<<length*breadth;
    }
};

class Circle : public Shape
{
    float radius;

public:
    void area()
    {
        radius=7;
        cout<<"\nArea of Circle: "<<3.14*radius*radius;
    }
};

void main()
{
    clrscr();
    Shape *ptr;
    Rectangle r;
    Circle c;

    ptr=&r;
    ptr->area();

    ptr=&c;
    ptr->area();

    getch();
}
