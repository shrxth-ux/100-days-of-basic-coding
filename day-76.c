#include<stdio.h>
#include<string.h>
int main(){
char fname[256],line[512];
scanf("%255s",fname);
getchar();
if(!fgets(line,sizeof(line),stdin))return 1;
FILE*fp=fopen(fname,"a");
if(!fp)return 1;
fputs(line,fp);
fclose(fp);
return 0;
}
