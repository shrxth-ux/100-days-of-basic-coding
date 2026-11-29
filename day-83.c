#include<stdio.h>
enum Month{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
int main(){
const char*names[]={"","JAN","FEB","MAR","APR","MAY","JUN","JUL","AUG","SEP","OCT","NOV","DEC"};
const int days[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
for(int m=JAN;m<=DEC;m++)printf("%s: %d days\n",names[m],days[m]);
return 0;
}
