#include <stdio.h>
// calculat ways
int leapyear(int years){ // formular leapyear for feb
            if (years%4==0 && years%100!=0 || years%400==0){// can be divide by 4 and 400 is leaps year
                return 1;
            }
            else{
                return 0;
            }
        }
        // here to calculate the days in month and check the leap year
    int days_in_month(int months,int years){  
        if (months==1 || months==3 || months==5 || months==7 || months==8 || months==10 || months==12){
            return 31; // months with 31 days
            //days=31;
        }
        else if (months==4 || months==6 || months==9 || months==11){ 
            return 30;// months with 30 days

           // days=30;
        }// if leap year return 29 days for february else return 28 days
        else if (months==2 && leapyear(years)==1){
            return 29;
            //days=29; // leapyear
        }
        else if (months==2 && leapyear(years)==0){
            return 28;
           // days=28; not leapyear
        }
    else{printf("\nInvalid month please enter the month between 1-12");return -1;}} // invalid month return back -1 to main function
        //count next formular 
         void calculate_next(int days,int months,int years,int no_of_days,int *next_days,int *next_months,int *next_years){
        //count next
        *next_days=days+no_of_days;
        *next_months=months;
        *next_years=years; 
        while(*next_days>days_in_month(*next_months,*next_years)){ // arrays at above
            //when exceed the days in month
            //ex: days+ until exceed the days that month have
            *next_days-=days_in_month(*next_months,*next_years);
            (*next_months)++;
            if (*next_months>12){
                *next_months=1;
                (*next_years)++; // add the year when exceed the month
            }
            }
        }//count next formular
            void calculate_past(int days,int months,int years,int no_of_days,int *past_days,int *past_months,int *past_years){
            // count past
            *past_days=days-no_of_days;
            *past_months=months;
            *past_years=years;
            while(*past_days<1){ // when negative minus
                (*past_months)--; // when -days exceed the month
                if (*past_months<=0){
                    *past_months=12;
                    (*past_years)--; // minus the year when exceed the month
                }
                *past_days+=days_in_month(*past_months,*past_years);
            }
        }


int main(){
    int years,months,days,no_of_days;
    int past_days,past_months,past_years,next_days,next_months,next_years;
    int active=1;
    printf("======================[Welcome for using Day-count convertor]=======================");
    //decalre here first
    // Ai calculate ways  
    while(active){
        printf("\nPlease enter your current date,at below\n");
        printf("Day\t\t: ");scanf("%d",&days);
        if (days<1 || days>31){
            printf("Please enter 1-31 day");continue;
        }
        printf("Month\t\t:");scanf("%d",&months);
        if (months<1 || months>12){
            printf("Please enter 1-12 month");continue;
        }
        printf("Year:\t\t:");scanf("%d",&years);
        printf("Please enter the number of day (type 0 to end) : ");scanf("%d",&no_of_days);
        if (no_of_days==0){
            printf("\n============Thanks for you using [Day-count convertor]====================");
            active=0;
            continue;
        }
        if (no_of_days<0 || no_of_days >100){ // limit in 1-100
            printf("\nInvalid input please enter the days between 1 -100");continue;
        }
       //final calculation
    calculate_next(days,months,years,no_of_days,&next_days,&next_months,&next_years); 
    calculate_past(days,months,years,no_of_days,&past_days,&past_months,&past_years);
    printf("Past %d days :%02d.%02d.%d\n",no_of_days,past_days,past_months,past_years);
    printf("Next %d days :%02d.%02d.%d\n",no_of_days,next_days,next_months,next_years);// divide 100 without decimal point
    }       
}
     


    