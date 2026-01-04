#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        float price;
        int pages;
        char name[50];
    }maths,science,sst;
    maths.pages=1000;
    maths.price=170.8;
   strcpy(maths.name,"RS Aggrawal");

         science.pages=100;
    science.price=150.8;
   strcpy(science.name,"HC verma");

   sst.pages=440;
    sst.price=120.8;
   strcpy(sst.name,"History");

   printf("%d\n",maths.pages);
   printf("%f\n",maths.price);
   printf("%s",maths.name);

   printf("%d\n",science.pages);
   printf("%f\n",science.price);
   printf("%s",science.name);

   printf("%d\n",sst.pages);
   printf("%f\n",sst.price);
   printf("%s",sst.name);
    return 0;
}