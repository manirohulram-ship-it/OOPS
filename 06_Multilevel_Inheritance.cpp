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

class C : public B
{
public:
    void display3()
    {
        cout<<"\nThis is Derived class C";
    }
};

void main()
{
    clrscr();
    C obj;
    obj.display1();
    obj.display2();
    obj.display3();
    getch();
}
