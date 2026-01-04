#include<stdio.h>
int main(){
    float x,y;
    printf("Enter The Number:");
    scanf("%f",&x);
    printf("Enter The Power You Want To Calculate:");
    scanf("%f",&y);
   float  powers =1;
    for(int i=1; i<=y; i++){
    powers*=x;
    }
    printf("The Answer is: %f",powers);
}