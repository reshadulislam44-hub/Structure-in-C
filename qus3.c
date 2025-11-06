#include<stdio.h>
struct player{
char *name;
char *country;

};

int main(){
    struct player players[11];
    int n;
    printf("Enter the number of the best player of the match");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        gets(players[i].name);
        gets(players[i].country);


    }

