#include<stdio.h>
struct student{
    char name[20];
    int marks[5];
    int total;
    float percentage;
    
    
} ;

int main(){
  
  
  struct student students[2],*ptr=students;
      for(int i=0; i<2; i++){
        printf("enter the name of student: ");
        scanf("%s",&ptr[i].name);
        ptr[i].total=0;
        for( int j =0;j<5;j++){
           printf("enter marks :");
           scanf("%d",&ptr[i].marks[j]);
           ptr[i].total=ptr[i].total+ptr[i].marks[j];

        }
        
        ptr[i].percentage=ptr[i].total/5;
        

      }
    printf("\n RESULTS \n");
    for (int i=0; i< 2; i++){
      printf("name: %s \n total: %d\n percantage: %.2f",ptr[i].name,ptr[i].total,ptr[i].percentage);
       }
    return 0;
}