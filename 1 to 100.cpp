#include<stdio.h>
int main()
   {
    int n,rev=0,d,temp;
    printf("enter any num");
    scanf("%d",&n);
    temp=n;
    while(n>0)
   {
    d=n%10;
    rev=rev*10+d;
    n=n/10;
	}
    if(temp==rev)
    printf("it is a palendrum");
    else
    printf("not a palendrum");
     return 0;
   }
