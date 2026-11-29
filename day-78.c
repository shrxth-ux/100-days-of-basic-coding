#include<stdio.h>
#include<ctype.h>
int main(){
char fname[256];
scanf("%255s",fname);
FILE*fp=fopen(fname,"r");
if(!fp)return 1;
long vowels=0,consonants=0;
int c;
while((c=fgetc(fp))!=EOF){
if(isalpha((unsigned char)c)){
char lc=tolower((unsigned char)c);
if(lc=='a'||lc=='e'||lc=='i'||lc=='o'||lc=='u')vowels++;
else consonants++;
}
}
fclose(fp);
printf("Vowels: %ld\nConsonants: %ld\n",vowels,consonants);
return 0;
}
