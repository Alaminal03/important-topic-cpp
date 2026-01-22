#include<iostream>
#include<conio.h>
#include<cstring>

using namespace std;

int main()
{
char name[]={"AlAmin"};
char name2[]={" Islam"};
char name1[10];

int length = strlen(name);
cout << "Length = " <<length <<endl ;

strcpy(name1,name);
cout << "Name1 = " <<name1 <<endl ;

strcat(name,name2);
cout << "Full Name = " <<name <<endl ;

strupr(name);
cout << "Upper = " <<name <<endl ;

strlwr(name);
cout << "Lower = " <<name <<endl ;

int value = strcmp(name,name1);
if(value==0)
{
    cout << "String are equal " <<endl ;
}
else 
{
    cout << "String are not equal " <<endl ;
}

getch();
}