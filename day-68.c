#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
long long sum=0;
for(int i=0;i<n;i++){
int x;
scanf("%d",&x);
sum+=x;
}
long long expected=(long long)n*(n+1)/2;
printf("%lld\n",expected-sum);
return 0;
}

