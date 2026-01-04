#include<stdio.h>
#include<math.h>
int main(){
    double x,y;
    printf("Enter The Number:");
    scanf("%lf",&x);
    printf("Enter The Power You Want To Calculate:");
    scanf("%lf",&y);
    double z = pow(x,y);
    printf("The Answer is: %.2lf",z);
}