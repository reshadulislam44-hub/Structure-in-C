#include<stdio.h>
struct player{
char name [40];
char country[40];
int  runs[3];

int wick[3];
};



int main(){
    struct player players[2];
    int points [2];
    int i;
     int j;
    for(i=0;i<2;i++){
        gets(players[i].name);
         fflush(stdin);
        gets(players[i].country);

        for(j=0;j<3;j++){
            printf(" enter the run of player %d",i+1);
            scanf("%d",&players[i].runs[j]);

        }
        for(j=0;j<3;j++){
            scanf("%d",&players[i].wick[j]);

    }
    fflush(stdin);
    }







}








