#include<stdio.h>
struct Date{
int day;
int month;
int year;
};
struct Employee{
char name[100];
int id;
struct Date joining_date;
};
int main(){
struct Employee e;
scanf("%99s %d %d %d %d",e.name,&e.id,&e.joining_date.day,&e.joining_date.month,&e.joining_date.year);
printf("%s %d %02d/%02d/%04d\n",e.name,e.id,e.joining_date.day,e.joining_date.month,e.joining_date.year);
return 0;
}
