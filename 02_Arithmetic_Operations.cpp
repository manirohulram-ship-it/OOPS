#include<iostream.h>
#include<conio.h>

class Arithmetic
{
    int a, b, c;

public:
    void add()
    {
        cout<<"\nEnter two numbers for Addition: ";
        cin>>a>>b;
        c=a+b;
        cout<<"Addition = "<<c;
    }

    void sub()
    {
        cout<<"\nEnter two numbers for Subtraction: ";
        cin>>a>>b;
        c=a-b;
        cout<<"Subtraction = "<<c;
    }

    void mult()
    {
        cout<<"\nEnter two numbers for Multiplication: ";
        cin>>a>>b;
        c=a*b;
        cout<<"Multiplication = "<<c;
    }

    void div()
    {
        cout<<"\nEnter two numbers for Division: ";
        cin>>a>>b;
        if(b!=0)
            cout<<"Division = "<<(float)a/b;
        else
            cout<<"Division by zero is not possible";
    }

    void mod()
    {
        cout<<"\nEnter two numbers for Modulus: ";
        cin>>a>>b;
        if(b!=0)
        {
            c=a%b;
            cout<<"Modulus = "<<c;
        }
        else
            cout<<"Modulus by zero is not possible";
    }
};

void main()
{
    clrscr();
    Arithmetic ar;
    ar.add();
    ar.sub();
    ar.mult();
    ar.div();
    ar.mod();
    getch();
}
