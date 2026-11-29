#include<stdio.h>
int main(){
FILE*fp=fopen("numbers.txt","r");
if(!fp)return 1;
long long sum=0;
int x,count=0;
while(fscanf(fp,"%d",&x)==1){
sum+=x;
count++;
}
fclose(fp);
double avg=count?(double)sum/count:0.0;
printf("Sum: %lld\nAverage: %.2f\n",sum,avg);
return 0;
}
