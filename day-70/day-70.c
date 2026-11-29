#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(){
char s[1005];
if(!fgets(s,sizeof(s),stdin))return 0;
int n=strlen(s);
if(n>0&&s[n-1]=='\n')s[--n]='\0';
int cap=1;
for(int i=0;i<n;i++){
if(cap&&isalpha((unsigned char)s[i])){
s[i]=toupper((unsigned char)s[i]);
cap=0;
}else s[i]=tolower((unsigned char)s[i]);
if(s[i]=='.'||s[i]=='!'||s[i]=='?')cap=1;
}
printf("%s\n",s);
return 0;
}
