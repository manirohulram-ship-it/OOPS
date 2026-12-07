#include<iostream.h>
#include<conio.h>

class Bank
{
private:
    int accno;
    float balance;

public:
    void getdata()
    {
        cout<<"Enter Account Number: ";
        cin>>accno;
        cout<<"Enter Balance: ";
        cin>>balance;
    }

    void deposit()
    {
        float amount;
        cout<<"Enter Deposit Amount: ";
        cin>>amount;
        balance=balance+amount;
    }

    void display()
    {
        cout<<"\nBANK ACCOUNT DETAILS";
        cout<<"\nAccount Number: "<<accno;
        cout<<"\nTotal Balance: "<<balance;
    }
};

void main()
{
    clrscr();
    Bank b;
    b.getdata();
    b.deposit();
    b.display();
    getch();
}
