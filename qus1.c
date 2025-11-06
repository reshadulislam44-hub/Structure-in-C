#include<stdio.h>
struct student {
char *name;
char *id;
int age;
float cgpa;

};

int main(){
    struct student s1,s2;
    s1.name="reshad";
    s1.id="0112430680";
    s1.age=18;
    s1.cgpa=3.23;


    s2.name="reshad";
    s2.id="0112430680";
    s2.age=18;
    s2.cgpa=3.23;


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
