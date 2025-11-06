#include<stdio.h>
struct player {
char name [20];
char country[20];
int runs[3];
int wick[3];
int points[3];

};

int main(){
    struct player players[2];
    int i;
    int j;
    for(i=0;i<2;i++){
        gets(players[i].name);
        fflush(stdin);
        gets(players[i].country);
        for(j=0;j<3;j++){
            scanf("%d",&players[i].runs[j]);
        }
        for (j=0;j<3;j++){
            scanf("%d",&players[i].wick[j]);
        }
        fflush(stdin);

    }
    int run =0;
    int wicket=0;


    for (i=0;i<2;i++){
        for(j=0;j<3;j++){
            if(players[i].runs[j]<=25){
              run=5;
            }
              else if (players[i].runs[j]>25 && players[i].runs[j]<=50)  {
                run=10;
              }
              else if (players[i].runs[j]>50 && players[i].runs[j]<=75){
                run=15;

              }
              else{
                run=20;
              }

              wicket = players[i].wick[j]*12;

              players[i].points[j]=run+wicket;

        }


    }

    for (i=0;i<2;i++){
            for(j=0;j<3;j++){


    printf("match %d\n",j+1);
     for(int k=0;k<2;k++){
            for(int p=0;p<3;p++){



    printf("%s = %d\n",players[k].name,players[k].points[p]);
            }
     }

    if (players[0].points[j]>players[1].points[j]){
        printf("%s MOM \n",players[0].name);
    }
    else {
            printf("%s MOM \n",players[1].name);
    }
            }

}
    }





