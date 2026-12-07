#include<iostream.h>
#include<conio.h>

class Electricity
{
    int consumer_no, units;
    char name[20];
    float bill;

public:
    Electricity()
    {
        bill=0;
    }

    void getdata()
    {
        cout<<"Enter Consumer Number: ";
        cin>>consumer_no;
        cout<<"Enter Consumer Name: ";
        cin>>name;
        cout<<"Enter Units Consumed: ";
        cin>>units;
    }

    void calculate()
    {
        if(units<=100)
            bill=units*1.50;
        else if(units<=200)
            bill=100*1.50+(units-100)*2.50;
        else if(units<=300)
            bill=100*1.50+100*2.50+(units-200)*3.50;
        else
            bill=100*1.50+100*2.50+100*3.50+(units-300)*5.00;
    }

    void display()
    {
        cout<<"\nELECTRICITY BILL";
        cout<<"\nConsumer Number: "<<consumer_no;
        cout<<"\nConsumer Name: "<<name;
        cout<<"\nUnits Consumed: "<<units;
        cout<<"\nTotal Bill: Rs. "<<bill;
    }

    ~Electricity()
    {
        cout<<"\nDestructor is called";
    }
};

void main()
{
    clrscr();
    Electricity e;
    e.getdata();
    e.calculate();
    e.display();
    getch();
}
