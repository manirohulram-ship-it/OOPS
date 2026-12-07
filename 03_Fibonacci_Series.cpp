#include<iostream.h>
#include<conio.h>

class Fibonacci
{
    int n, a, b, c, i;

public:
    void getdata()
    {
        cout<<"Enter the number of terms: ";
        cin>>n;
    }

    void display()
    {
        a=0;
        b=1;
        cout<<"\nFibonacci Series:\n";
        for(i=1; i<=n; i++)
        {
            cout<<a<<" ";
            c=a+b;
            a=b;
            b=c;
        }
    }
};

void main()
{
    clrscr();
    Fibonacci f;
    cout<<"FIBONACCI SERIES PROGRAM\n";
    f.getdata();
    f.display();
    getch();
}
