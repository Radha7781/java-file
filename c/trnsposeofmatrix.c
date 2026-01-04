#include<stdio.h>
int main(){
    int m;
    printf("enter the value of m:");
    scanf("%d",&m);
    int n;
    printf("enter the vaalue of n:");
    scanf("%d",&n);
    int matrix[m][n];
    printf("enter the element of thr matrix:");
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
     for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
           printf("%d ",matrix[j][i]);
        }
        printf("\n");
    }
    return 0;
}