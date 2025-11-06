#include<stdio.h>
struct student {
char name [50];
int id ;
float cgpa;

};

int main(){
    struct student students [2];
    for (int i=0;i<2;i++){
            printf("students : %d\n",i+1);
            printf("Enter the name : \n");
//    getchar();
        gets(students[i].name);
    printf("Enter the id : \n ");
        scanf("%d",&students[i].id);
        printf("Enter the cgpa : \n");
        scanf("%f",&students[i].cgpa);
        getchar();
    }
    for (int i=0;i<2;i++){
         printf("students : %d\n",i+1);
        printf("%s\n",students[i].name);
        printf("%d\n",students[i].id);
        printf("%.2f\n",students[i].cgpa);
    }
}

