#include<stdio.h>
int main(){
char src[256],dst[256];
scanf("%255s %255s",src,dst);
FILE*fs=fopen(src,"r");
if(!fs)return 1;
FILE*fd=fopen(dst,"w");
if(!fd){fclose(fs);return 1;}
int c;
while((c=fgetc(fs))!=EOF)fputc(c,fd);
fclose(fs);
fclose(fd);
return 0;
}
