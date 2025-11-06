
#include<stdio.h>
struct student {
char name[100];
char id[100];
int age;
float cgpa;

};

int main(){
    struct student s1,s2;
     printf("Enter the name : \n");
     gets(s1.name);
     printf("Enter the Id number : \n");
     gets(s1.id);
     printf("Enter the age : \n");
     scanf("%d",&s1.age);
     printf("Enter the cgpa : \n");
     scanf("%f",&s1.cgpa);
     getchar();



     printf("Enter the name : \n");
     gets(s2.name);
     printf("Enter the Id number : \n");
     gets(s2.id);
     printf("Enter the age : \n");
     scanf("%d",&s2.age);
     printf("Enter the cgpa : \n");
     scanf("%f",&s2.cgpa);




    printf("name = %s\n",s1.name);
     printf("Id = %s\n",s1.id);
     printf("age  = %d\n",s1.age);
     printf("cgpa = %f\n",s1.cgpa);

     printf("\n");


      printf("name = %s\n",s2.name);
     printf("Id    = %s\n",s2.id);
     printf("age   = %d\n",s2.age);
     printf("cgpa  = %f\n",s2.cgpa);


}
