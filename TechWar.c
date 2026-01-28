#include<stdio.h>

int main(){
    
    for(int i=0;i<9;i++){
        for(int j=1;j<=i+1;j++){
          
            
            if(i%2!=0){
                printf("@ ");
            }else{
                  printf("%d ",j);
            }
        }
        
        printf("\n");
    }
    
    printf("T E C H W A R 2 6 \n");
    
    
    
    for(int i=1;i<=9;i++){
        for(int j=1;j<=10-i;j++){
            printf("%d ",i);
        }
        
        printf("\n");
    }
    return 0;
}