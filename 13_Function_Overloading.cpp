#include<iostream.h>
#include<conio.h>

class Sample
{
public:
    void display()
    {
        cout<<"\nNo arguments";
    }

    void display(int a)
    {
        cout<<"\nInteger Value: "<<a;
    }

    void display(int a, int b)
    {
        cout<<"\nSum: "<<a+b;
    }
};

void main()
{
    clrscr();
    Sample s;
    s.display();
    s.display(10);
    s.display(10,20);
    getch();
}
