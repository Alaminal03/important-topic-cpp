#include "student.h"
#include<iostream>
#include<conio.h>


using namespace std;

class student
{
    public :
      int id;
         double cg;
         void display ()
        {
            cout << "ID " <<id << "  " <<"CGPA " << cg <<endl;
        }
        student (int x,double y)
        {
             id =x;
             cg = y;
            
        }
        student()
        {
            cout << "Default  Constructor" <<endl;
        }
};

int main()
{
    student ob;
    student AlAmin (100,3.45);
    AlAmin.display();

    student Prince(98,3.5);
    Prince.display();


    getch();
}