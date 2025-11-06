#include<stdio.h>
struct student {
char name [40];
int id ;
float cgpa;

};


int main(){
    struct student students[2];
    for(int i=0;i<2;i++){
            printf("Enter the name : \n");
        gets(students[i].name);
    printf("Enter the id : \n");
        scanf("%d",&students[i].id);
        printf("Enter the cgpa : \n");
        scanf("%f",&students[i].cgpa);
        getchar();
        compare(students);
    }
}
    void comapare(struct  students []){


    if (students[0].cgpa > students[1].cgpa){
        printf("%s\n",students[0].name);
        printf("%d\n",students[0].id);
        printf("%f",students[0].cgpa);

    }
    else {
       printf("%s\n",students[1].name);
        printf("%d\n",students[1].id);
        printf("%f\n",students[1].cgpa);


    }
}


