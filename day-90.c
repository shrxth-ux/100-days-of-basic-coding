#include<stdio.h>
enum Choice{ADD=1,SUBTRACT,MULTIPLY};
int main(){
int ch,x,y;
scanf("%d %d %d",&ch,&x,&y);
switch((enum Choice)ch){
case ADD:printf("%d\n",x+y);break;
case SUBTRACT:printf("%d\n",x-y);break;
case MULTIPLY:printf("%d\n",x*y);break;
default:printf("Invalid\n");
}
return 0;
}
