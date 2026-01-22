#include<iostream>
#include<conio.h>

using namespace std;

class student 
{
    public:
    int id;
    double cg;
};
int main()
{
    student rock,prince;

    rock.id = 23435;
    rock.cg = 3.50;
    cout << "student Rock = " <<rock.id << "  " <<rock.cg <<endl;

    prince.id = 2536;
    prince.cg = 3.24;
    cout << "Student Prince = " <<prince.id << "  " <<prince.cg <<endl;


    getch();
}