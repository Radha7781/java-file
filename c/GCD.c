#include<stdio.h>
int main(){
    int a, b;
    int gcd = 1;
    printf("Enter Fiest Number: ");
    scanf("%d",&a);
    printf("Enter Second Number: ");
    scanf("%d",&b);
    for(int i=2; i<=a; i++){
        if(a%i==0 && b%i==0){
            gcd=i;
        }
    }
    printf("The GCD is: %d",gcd);
}