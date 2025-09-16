#include<stdio.h>
#include<math.h>
int main(){
    char op;
    printf("enter your operation\n + for add \n - for sub \n * for multi \n / for div \n %% for reminder \n p for power \n");
    scanf("%c",&op);
    printf("ur op:%c\n",op);
    int a,b,p;
    printf("enter two integers:");
    scanf("%d %d",&a,&b);
    switch(op){
    case '+' :
        printf("addition of %d & %d is %d\n",a,b,a+b);
        break;
    case '-' :
        printf("sub of %d & %d is %d\n",a,b,a-b);
        break;
    case '*' :
        printf("multi of %d & %d is %d\n",a,b,a*b);
        break;
     case '/' :
        printf("div of %d & %d is %d\n",a,b,a/b);
        break;
    case '%':
        printf("modulus of %d & %d is %d\n",a,b,a%b);
        break;
    /* case 'p':
        printf("enter power of %d:");
        scanf("%d",&p);
        printf("%d power of %d & %d is",p,a,b,pow(a,p),pow(b,p));
        break;*/
}
return 0;
}