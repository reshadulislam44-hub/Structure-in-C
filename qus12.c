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

    int rp[2];
    int each_points1=0;
    for(i=0;i<2;i++){
            for(j=0;j<3;j++){
                if(players[i].runs[j]<=25){
                    each_points1+=5;
                }
                else if (players[i].runs[j]>25 && players[i].runs[j]<=50){
                    each_points1+=10;
            }
            else if (players[i].runs[j]>50 && players[i].runs[j]<=75 ){
                    each_points1+=15;
            }
            if(players[i].runs[j]>75){
                    each_points1+=20;

    }
            }
           rp[i] = each_points1;
           each_points1=0;
    }

    int wk[2];
    int each_wick=0;

    for (i=0;i<2;i++){
        for(j=0;j<3;j++){
           each_wick+=players[i].wick[j]*12;
        }
        wk[i]= each_wick;
        each_wick=0;
    }


    for(i=0;i<2;i++){
        points[i]=rp[i]+wk[i];

    }

    for(i=0;i<2;i++){
        printf("%s\n",players[i].name);
        printf("%s\n",players[i].country);
        printf("%d\n",points[i]);
    }

}







