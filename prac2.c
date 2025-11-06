#include<Stdio.h>
struct player {
char name [20];
char id[10];
int age;
float cgpa;

};

int main(){
int n;
scanf("%d",&n);
struct player players[n];

int i =0;
for(i=0;i<n;i++){
    printf(" Enter the name : \n");
    getchar();

    gets(players[i].name);
    printf("Enter the id : \n");
    gets(players[i].id);
    printf("Enter the age : \n");
    scanf("%d",&players[i].age);
    printf("Enter the cgpa: \n");
    scanf("%f",&players[i].cgpa);
}

 i=0;
for(i=0;i<n;i++){
    printf("%s\n",players[i].name);
    printf("%s\n",players[i].id);
    printf("%d\n",players[i].age);
    printf("%f\n",players[i].cgpa);
}
}




