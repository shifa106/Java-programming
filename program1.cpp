#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
    int roll;
    int id;
    int marks;
    string name;
    string batch;
    string div;

student(int r,int i,string n,string b,string d,int m)
{
    int roll=r;
    int id=i;
    string name=n;
    string batch=b;
    string div=d;
    int marks=m;
}
void input()
{
    cout<<"Enter your roll no:";
    cin>>roll;
    cout<<"Enter your id:";
    cin>>id;
    cout<<"Enter your name:";
    cin>>name;
    cout<<"Enter your div and batch:";
    cin>>div>>batch;   
    cout<<"Enter your total marks:";
    cin>>marks;
}
void display()
{
    cout<<"\nName:"<<name;
    cout<<"\nRoll No:"<<roll;
    cout<<"\nId:"<<id;
    cout<<"\nBatch:"<<batch;
    cout<<"\nDiv:"<<div;
}
void calculate()
{
    if(marks>=90)
    {
        cout<<"\nGrade=A";
    }
    else if(marks>=75)
    {
        cout<<"\nGrade B";
    }
    else if(marks>=50)
    {
        cout<<"\nGrade c";        
    }
    else{
        cout<<"\nGrade:Fail";
    }
}
~student()
{
    cout<<"Destructor called";
}
};

int main()
{
    int r,i,m;
    string n,b,d;
    student s(r,i,n,b,d,m);
    cout<<"Enter student details:";
    s.input();
    cout<<"\n\nStudent Information";
    s.display();
    s.calculate();
    return 0;
}
