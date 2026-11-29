#include<stdio.h>
#include<ctype.h>
int main(){
FILE*fin=fopen("input.txt","r");
if(!fin)return 1;
FILE*fout=fopen("output.txt","w");
if(!fout){fclose(fin);return 1;}
int c;
while((c=fgetc(fin))!=EOF)fputc(toupper((unsigned char)c),fout);
fclose(fin);
fclose(fout);
return 0;
}
