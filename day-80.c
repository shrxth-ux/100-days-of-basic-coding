#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
FILE*fp=fopen("students.txt","w");
if(!fp)return 1;
char name[100];
int roll;
float marks;
for(int i=0;i<n;i++){
scanf("%99s %d %f",name,&roll,&marks);
fprintf(fp,"%s %d %.2f\n",name,roll,marks);
}
fclose(fp);
fp=fopen("students.txt","r");
if(!fp)return 1;
while(fscanf(fp,"%99s %d %f",name,&roll,&marks)==3)printf("%s %d %.2f\n",name,roll,marks);
fclose(fp);
return 0;
}
