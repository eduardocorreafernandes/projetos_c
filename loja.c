#include <stdio.h>
int main(){
     int qntd_vendida[10];
     int valor_unitario[10];
     int i;
     int j;
     for(i=0; i<10;i++){
        scanf("%d",&qntd_vendida[i]);
        total+=qntd_vendida[i];
     }
     for(j=0; j<10;j++){
        scanf("%d",&valor_unitario[j]);
        total2+=qntd_vendida[j];
     }
     printf("%d%d",total,total2);
}