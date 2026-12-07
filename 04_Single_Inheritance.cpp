#include<iostream.h>
#include<conio.h>

class A
{
public:
    void display1()
    {
        cout<<"\nThis is Base class A";
    }
};

class B : public A
{
public:
    void display2()
    {
        cout<<"\nThis is Derived class B";
    }
};

void main()
{
    clrscr();
    B obj;
    obj.display1();
    obj.display2();
    getch();
}
