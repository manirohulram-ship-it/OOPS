#include<iostream.h>
#include<conio.h>

class Table
{
    int n, i;

public:
    void getdata()
    {
        cout<<"Enter any number: ";
        cin>>n;
    }

    void display()
    {
        cout<<"\nMultiplication Table:\n";
        for(i=1; i<=10; i++)
            cout<<n<<" * "<<i<<" = "<<n*i<<"\n";
    }
};

void main()
{
    clrscr();
    Table t;
    cout<<"MULTIPLICATION TABLE PROGRAM\n";
    t.getdata();
    t.display();
    getch();
}
