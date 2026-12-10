#include <stdio.h>
#include <math.h>

int main(){
    float array[10];
    float marriage[10];
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // taking inputs from user
    printf("Enter the population values for 10 years:\n");
    for(int i=0; i<10; i++){
        if(scanf("%f",&array[i])==1){
            continue;
        }
        else{
            printf("Wrong value entered!\n");
            return 1;
        };
    };
    // estimating marriages each year
    for(int i=0; i<10; i++){
        marriage[i]=(array[i]*10)/100;
    };
    // printing number of marriages each year
    printf("Number of people who got married each year:\n");
    printf("Year : No. of people\n");
    float total=0;
    for(int i=0; i<10; i++){
        total+=marriage[i];
        printf("%d : %.2f\n",i+1,marriage[i]);
    };
    printf("Total married in last 10 years: %.2f\n",total);
    // estimating no. of couples planning babies
    printf("Number of couples planning babies in the year:\n");
    for(int i=0; i<10; i++){
        printf("Year: %d, couples: %.1f\n",i+2,roundf(((marriage[i]/2)*3)/100));
    };
    // finding year with highest no. of marriages
    int year=0;
    float highest=marriage[0];
    for(int i=0; i<10; i++){
        if(marriage[i]>highest){
            highest=marriage[i];
            year=i+1;
        };
    };
    printf("The year %d is the year with highest number of marriages with value %.2f\n",year,highest);
    // finding no. of toddlers(0-4 years) in the 11th year
    for(int i=4; i<9; i++){
        float total=0;
        total+=((marriage[i]/2)*3)/100;
    };
    printf("The number of toddlers (0-4 years old) in the 11th year, assuming no child died is %.1f.\n",roundf(total));
    return 0;
};