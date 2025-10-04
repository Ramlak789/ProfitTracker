#include <stdio.h>

int main()
{
    int x,y,q,s;
    printf("Enter a cost price:  ");
    scanf("%d", &x);
    printf("Enter a selling price:  ");
    scanf("%d", &y);
    
    if(x>=0 && x<y){
       
       q = y - x;
       printf("\n\nyour cost price: %d\n", x);
       printf("your selling price: %d\n", y);
       printf("Profit: %d \n", q);
       
    }
    
    else if(x>=0 && y<x){
       
       s = x - y;
       printf("\n\nyour cost price: %d\n", x);
       printf("your selling price: %d\n", y);
       printf("Loss: %d \n", s);
       
    }
    
    else{
         printf("\n\nyour cost price: %d\n", x);
         printf("your selling price: %d\n", y);
         printf("No loss and No Profit");
    }
    
    
    

    return 0;
}
