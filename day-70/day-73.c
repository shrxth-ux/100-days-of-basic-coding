#include<stdio.h>
#include<ctype.h>
int main(){
char fname[256];
scanf("%255s",fname);
FILE*fp=fopen(fname,"r");
if(!fp)return 1;
long chars=0,words=0,lines=0;
int c,in_word=0;
while((c=fgetc(fp))!=EOF){
chars++;
if(c=='\n')lines++;
if(isspace(c))in_word=0;
else if(!in_word){in_word=1;words++;}
}
if(chars>0&&c!='\n')lines++;
fclose(fp);
printf("Characters: %ld\nWords: %ld\nLines: %ld\n",chars,words,lines);
return 0;
}
