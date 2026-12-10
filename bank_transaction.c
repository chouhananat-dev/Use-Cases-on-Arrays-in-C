#include <stdio.h>
#include <stdbool.h>
#include <math.h>
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // defining variables
    float array[30];
    float total=0.0;
    float total_first_half=0.0;
    float total_second_half=0.0;
    // taking input from the user
    printf("Enter the transaction values:\n");
    for(int i=0; i<30; i++){
        if(scanf("%f",&array[i])!=1 || array[i]<0){
            printf("Wrong value entered!\n");
            return 1;
            }
            else{
                continue;
            };
        };
    // finding sum of values
    for(int i=0; i<30; i++){
        total+=array[i];
    };
    // finding total in first half
    for(int i=0; i<15; i++){
        total_first_half+=array[i];
    };
    // finding total in second half
    for(int i=15; i<30; i++){
        total_second_half+=array[i];
    };
    printf("Total transaction of the month: %.2f\n",total);
    printf("Total transaction of the first half of the month: %.2f\n",total_first_half);
    printf("Total transaction of the second half of the month: %.2f\n",total_second_half);
    // increase of each transaction by 100
    for(int i=0; i<30; i++){
        array[i]+=100.0;
    };
    // printing transactions that are multiples of 500
    printf("Transactions that are multiples of 500 are:\n");
    for(int i=0; i<30; i++){
        if(fmod(array[i],500.0)==0){
            printf("%.2f ",array[i]);
        };
    };
    printf("\n");
    float maximum=array[0];
    float minimum=array[0];
    // finding max value
    for(int i=0; i<30; i++){
        if(array[i]>maximum){
            maximum=array[i];
        };
    };
    // finding min value
    for(int i=0; i<30; i++){
        if(array[i]<minimum){
            minimum=array[i];
        };
    };
    printf("Maximum transaction is: %.2f\n",maximum);
    printf("Minimum transaction is: %.2f\n",minimum);
    return 0;
}