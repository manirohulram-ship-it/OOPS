#include<iostream.h>
#include<conio.h>
#include<fstream.h>

class Student
{
    char name[30];
    int rollno, mark;

public:
    void getdata()
    {
        cout<<"Enter Student Name: ";
        cin>>name;
        cout<<"Enter Roll Number: ";
        cin>>rollno;
        cout<<"Enter Mark: ";
        cin>>mark;
    }

    void writefile()
    {
        ofstream fout;
        fout.open("student.txt");
        fout<<"Student Details"<<endl;
        fout<<"Name: "<<name<<endl;
        fout<<"Roll Number: "<<rollno<<endl;
        fout<<"Mark: "<<mark<<endl;
        fout.close();
        cout<<"\nData Successfully Written to File";
    }
};

void main()
{
    clrscr();
    Student s;
    s.getdata();
    s.writefile();
    getch();
}
