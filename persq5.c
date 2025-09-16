#include<stdio.h>
#include<math.h>
int main(){
    int num,con;
    printf("enter a num:");
    scanf("%d",&num);
   /* c=sqrt(num);
    if(num==c*c){
        printf("%d is a perfect sq num ",num);
    }
    else{
        printf("%d not a perfect sq num ",num);
    }
    */
   for(int i=1;i<=num/2;i++){
    if (i*i==num){
        con=1;
        break;
    }
   }
   if (con==1 || num==0 || num==1)
   printf("%d is perfect square",num);
   else
   printf("%d is not a perfect square",num);
    return 0;
}