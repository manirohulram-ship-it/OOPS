#include<iostream.h>
#include<conio.h>

class Student
{
    int m1, m2, m3, total, avg;
    char no[15], name[30];

public:
    void getdata()
    {
        cout<<"Enter the Enrollment No: ";
        cin>>no;
        cout<<"Enter the Student Name: ";
        cin>>name;
        cout<<"Enter the Object Oriented Program mark: ";
        cin>>m1;
        cout<<"Enter the Problem Solving in C mark: ";
        cin>>m2;
        cout<<"Enter the Computational Mathematics mark: ";
        cin>>m3;
    }

    void display()
    {
        total=m1+m2+m3;
        avg=total/3;
        cout<<"\nSTUDENT MARK LIST\n";
        cout<<"Total Mark: "<<total;
        cout<<"\nAverage: "<<avg;
        if(m1>=40 && m2>=40 && m3>=40)
            cout<<"\nResult: Pass";
        else
            cout<<"\nResult: Fail";
    }
};

void main()
{
    clrscr();
    Student s;
    cout<<"TAKSHASHILA UNIVERSITY - TINDIVANAM\n";
    s.getdata();
    s.display();
    getch();
}
