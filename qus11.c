#include<stdio.h>
struct  triangle {
int id;
int base ;
int height;
};
int maxi (int area[]);
int main(){
    struct triangle ar[3];
    int area[3];
    int index;
    for(int i=0;i<3;i++){
     scanf("%d",&ar[i].id);
     scanf("%d",&ar[i].base );
     scanf("%d",&ar[i].height);

     area[i]=ar[i].base*ar[i].height*0.5;

    }
      int result = maxi(area);
    printf("area = %d",result);

}



int maxi (int area[]){

int max=area[0];

int index;
for(int i=1;i<3;i++){

    if(area[i]>max){
        max=area[i];
        index=i;


    }

    }

return max;

}
