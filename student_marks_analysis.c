#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int main(){    
    float array[50];
    // taking inputs from the user
    printf("Enter the marks of students:\n");
    for(int i=1; i<=50; i++){
        while(true){
            float value;
            scanf("%f",&value);
            if(100<value || value<0){
                printf("Invalid marks! Re-Enter the marks\n");
                continue;
              }
            else{
                array[i-1]=value;
                break;
            };
        };-12
    };
    // delcaring variables
    float total=0.0;
    float average;
    float highest=array[0];
    float lowest=array[0];
    float sum_at_even=0.0;
    float sum_at_odd=0.0;
    // calculating total marks
    for(int i=0; i<50; i++){
        total+=array[i];
    };
    // calculating average marks
    average=total/50;
    // finding highest marks value
    for(int i=0; i<50; i++){
        if(array[i]>highest){
            highest=array[i];
        };
    };
    // finding lowest marks value
    for(int i=0; i<50; i++){
        if(array[i]<lowest){
            lowest=array[i];
        };
    };
    // sum of marks at even roll no.
    for(int i=0; i<50; i++){
        if(i%2!=0){
            sum_at_even+=array[i];
        };
    };
    // sum of marks at odd roll no.
    for(int i=0; i<50; i++){
        if(i%2==0){
            sum_at_odd+=array[i];
        };
    };  
    // updating marks by grace 5 value
    for(int i=0; i<50; i++){
        if(array[i]<=95){
            array[i]+=5.0;
        };
    };
    // printing all the calculated values 
    printf("Total Marks: %.2f\n",total);
    printf("Average Marks: %.2f\n",average);
    printf("Highest Marks: %.2f\n",highest);
    printf("Lowest Marks: %.2f\n",lowest);
    printf("Sum of marks at even roll no.: %.2f\n",sum_at_even);
    printf("Sum of marks at odd roll no.: %.2f\n",sum_at_odd);
    printf("After increasing every students' marks by 5 as grace marks:\n");
    for(int i=0; i<50; i++){
        printf("%.2f ",array[i]);
    }; 
    printf("\n");
    //square of marks of students with even marks
    printf("After squaring of marks of students with even marks, updated marks are:\n");
    for(int i=0; i<50; i++){
        float var=fmod(array[i],2.0);
        if(var==0.0){
            printf("%.2f ",array[i]*array[i]);
        };
    };  
    return 0;
};