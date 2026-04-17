#include<stdio.h>
#include<string.h>
typedef struct complex{
int real;
int img;


}com;
void sum(com n1 ,com n2,com total)
{
    total.real=n1.real+n2.real;
    total.img=n1.img+n2.img;
    printf("sum is %d+i%d\n",total.real,total.img);
}
int main()
{
    com n1={3,7};
    printf("%d+i%d\n",n1.real,n1.img);
    com n2={10,20};
    com total={0};
    printf("%d+i%d\n",n2.real,n2.img);
     sum(n1,n2,total);
        return 0;
}
