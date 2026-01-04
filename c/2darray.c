#include<stdio.h>
int main(){
    int r;
    printf("enter your row ");
    scanf("%d",&r);
    int c;
    printf("enter your coloum ");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter your element");
    for(int i=0; i<r; i++){
for(int j=0; j<c; j++){
    
    scanf("%d",&arr[i][j]);
}
    }
    for(int i=0; i<r; i++){
for(int j=0; j<c; j++){
    printf("%d ",arr[i][j]);
}
printf("\n");
    }
    return 0;
}