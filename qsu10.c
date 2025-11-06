#include<stdio.h>
struct triangle{
int id ;
int base ;
int height;

};

int main(){
    struct triangle ar[3];
    int area[3];
    int i=0;
    for(i =0;i<3;i++){
        scanf("%d",&ar[i].id);
        scanf("%d",&ar[i].base);
        scanf("%d",&ar[i].height);
        area[i]=0.5 * ar[i].base*ar[i].height ;

    }

    for(i =0;i<3;i++){
        printf("area of %d = %d\n",ar[i].id,area[i]);
    }
}
