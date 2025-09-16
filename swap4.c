#include<stdio.h>
int main(){
    // swapping two numbers 
    int a,b,c;
    printf("enter two nums:");
    scanf("%d %d",&a,&b);
    // with variable
    /*c=a;
    a=b;
    b=c;
    printf("after swapping \na=%d \n b=%d \n",a,b); */
    // without variable
     a=a+b;
    b=a-b;
    a=a-b;
    printf("after swaping\na=%d \nb=%d \n",a,b);
    return 0;
}