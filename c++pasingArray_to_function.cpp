#include<iostream>
#include<conio.h>

using namespace std;

void displayArray(int array[],int size)
{

for(int i=0;i<5;i++)
{
    cout << array[i] << endl;
}

}

int main()
{
   int array[5] ={4,56,34,65,12};
   displayArray(array,5);



    getch();
}