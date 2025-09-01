#include<stdio.h>
int area(int length,int bre){
    return length*bre
}
 
int main()
{
    int length,breadth;
    printf ("enter the length");
    scanf("%d",length);
    printf ("enter the breadth");
    scanf("%d",breadth);
    printf("area: %d",area(length,breadth));
}
