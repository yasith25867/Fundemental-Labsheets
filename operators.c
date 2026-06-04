#include<stdio.h>
int main()
{
    int a=15,b=20;
    printf("a+b=%d\n",a+b);
    printf("a-b=%d\n",a-b);
    printf("a*b=%d\n",a*b);
    printf("a/b=%d\n",a/b);
    printf("a%%b=%d\n",a%b);

printf("Relational Operators:\n");
printf("\n");
    printf("a==b: %d\n", a == b);
    printf("a!=b: %d\n", a != b);
    printf("a>b: %d\n", a > b);
    printf("a<b: %d\n", a < b);
    printf("a>=b: %d\n", a >= b);
    printf("a<=b: %d\n", a <= b);

    printf("Logical Operators:\n");
    printf("\n");
   printf("a==b %d\n",a==b);
    printf("a!=b %d\n",a!=b);
    printf("a>b %d\n",a>b);
    printf("a<b %d\n",a<b);
    printf("a>=b %d\n",a>=b);
    printf("a<=b %d\n",a<=b);

    printf("Bitwise Operators:\n");
    printf("\n");
    printf("a&b=%d\n", a & b);
    printf("a|b=%d\n", a | b);
    printf("a^b=%d\n", a ^ b);
    printf("~a=%d\n", ~a);
    printf("a<<2=%d\n", a << 2);
    printf("a>>2=%d\n", a >> 2);
    

    return 0;
}