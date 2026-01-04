#include<stdio.h>
int main() {
    int n, count = 0;
    printf("Enter a number : ");
    scanf("%d", &n);
    int temp = n;
    while(n>0){
        if(n & 1)
        count++;
        n = n>>1;
    }
    printf("number of set bits in %d is: %d\n", temp,
count);
return 0;
}