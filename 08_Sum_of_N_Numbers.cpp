#include<iostream.h>
#include<conio.h>

class Sum
{
    int n, sum, i;

public:
    void getdata()
    {
        cout<<"Enter the number: ";
        cin>>n;
    }

    void calculate()
    {
        sum=0;
        for(i=1; i<=n; i++)
            sum=sum+i;
    }

    void display()
    {
        for(i=1; i<=n; i++)
        {
            cout<<i;
            if(i<n)
                cout<<"+";
        }
        cout<<"\nSum of the values is: "<<sum;
    }
};

void main()
{
    clrscr();
    Sum s;
    cout<<"SUM OF N NUMBERS\n";
    s.getdata();
    s.calculate();
    s.display();
    getch();
}
