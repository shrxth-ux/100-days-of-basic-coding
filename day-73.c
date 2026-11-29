#include<stdio.h>
int main(){
FILE*fp=fopen("info.txt","r");
if(!fp)return 1;
char buf[256];
while(fgets(buf,sizeof(buf),fp)!=NULL)printf("%s",buf);
fclose(fp);
return 0;
}
