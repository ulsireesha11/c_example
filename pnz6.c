#include<stdio.h>
int main(){
    int num;
    printf("enter a num:");
    scanf("%d",&num);
    if (num==0)
    printf("given num is zero\n");
    else if(num>0)
    printf("given num is +ve\n");
    else if (num<0)
    printf("given num is -ve\n");
    return 0;
}