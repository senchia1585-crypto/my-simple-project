#include <stdio.h>
#define tax 0.05 // gst tax
void main (void){
    float price_of_product,total_price,count_total=0; // declare here 0 
    int amount=1,input_amount=1; // here 1 because loops and start from first(1) product 
    printf("\nHow many things did you buy :");scanf("%d",&amount);// cannot put in the loops so that it only show once 
    if(amount>=1){
     while(input_amount<=amount){
      
          // here will less one price because input already 2 so it will only add 2 to amountcount_total+=price_of_product;
          printf("Your price:");scanf("%f", &price_of_product);
          count_total+=price_of_product; // add here
          input_amount++; // until input limits
        }
        // total jump to loops so that count total and auto break
        total_price= count_total+(count_total*tax); // 0+12+13count here first-->(here) 
        // dont count for one times because is total tax not one tax 
        // below is sum of total
        printf("The things your bought: %d \nTotal price : RM %.2f",amount,total_price);
       




    }
    else{printf("Dont buy goodbye");}
  }
  