#include<stdio.h>
struct Student{
char name[100];
int roll_no;
float marks;
};
struct Student getTopStudent(struct Student s[],int n){
int top=0;
for(int i=1;i<n;i++)if(s[i].marks>s[top].marks)top=i;
return s[top];
}
int main(){
int n;
scanf("%d",&n);
struct Student s[n];
for(int i=0;i<n;i++)scanf("%99s %d %f",s[i].name,&s[i].roll_no,&s[i].marks);
struct Student best=getTopStudent(s,n);
printf("%s %d %.2f\n",best.name,best.roll_no,best.marks);
return 0;
}
