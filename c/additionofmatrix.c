#include<stdio.h>
int main(){
    int m;
    printf("enter the value of m:");
    scanf("%d",&m);
int n;
printf("enter the value of n:");
scanf("%d",&n);
int matrix[m][n];
printf("enter your element:");
for(int i=0; i<m; i++){
    for(int j=0; j<n; j++){
       scanf("%d",&matrix[i][j]);
    }
}
for(int i=0; i<m; i++){
    for(int j=0; j<n; j++){
      printf("%d ",matrix[i][j]);
    }
    printf("\n");
}
int sum=0;
for(int i=0; i<m; i++){
    for(int j=0; j<n; j++){
       sum+=matrix[i][j];
    }
}
printf("the sum is:%d\n",sum);
int product=1;
for(int i=0; i<m; i++){
    for(int j=0; j<n; j++){
       product*=matrix[i][j];
    }
}
printf("the product is:%d",product);
    return 0;
}