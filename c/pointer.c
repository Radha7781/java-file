#include<stdio.h>
void swap(int* x, int* y){
int temp;
temp = *x;
*x = *y;
*y = temp;
 return;
}
int main(){
    int a;
    printf("enter value of a:");
    scanf("%d",&a);
    int b;
    printf("enter valuer of b:");
    scanf("%d",&b);
    swap(&a,&b);
    printf("after swapping a= %d\n",a);
    printf("after swapping value of b= %d",b);
    return 0;
}