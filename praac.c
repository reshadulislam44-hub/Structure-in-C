#include<stdio.h>
struct player{
char name[40] ;
char id[10];
float cgpa;
};

int main(){
    printf("enter how many :\n");
    int n;
    scanf("%d",&n);
    getchar();
    struct player players[n];
    for(int i=0;i<n;i++){
        printf("enter the name : \n");

        gets(players[i].name);

       printf("Enter the id: \n");
        getchar();
        gets(players[i].id);
        printf("enter the cgpa : \n");
        scanf("%f",&players[i].cgpa);

    }

    for(int i=0;i<n;i++){
        printf ("%s\n",players[i].name);
        printf("%s\n",players[i].id);
        printf("%f\n",players[i].cgpa);
    }
}



