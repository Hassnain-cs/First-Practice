#include<stdio.h>
int main()
{
    int a,b,c; //taking 3 integers

    printf("Enter three integers: ");
    scanf("%d %d %d",&a,&b,&c); //reading 3

    //SUM
    printf("The sum of %d, %d and %d is: %d\n",a,b,c,a+b+c); //printing sum

    //PRODUCT
    printf("The product of %d, %d and %d is: %d\n",a,b,c,a*b*c); //printing product
    return 0;
}