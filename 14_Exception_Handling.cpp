#include<iostream.h>
#include<conio.h>

class Division
{
    int a, b, c;

public:
    void getdata()
    {
        cout<<"Enter the first Number: ";
        cin>>a;
        cout<<"Enter the second Number: ";
        cin>>b;
    }

    void calculate()
    {
        if(b==0)
            cout<<"Exception: Division by Zero";
        else
        {
            c=a/b;
            cout<<"Division: "<<c;
        }
    }
};

void main()
{
    clrscr();
    Division d;
    cout<<"EXCEPTION HANDLING\n";
    d.getdata();
    d.calculate();
    getch();
}
