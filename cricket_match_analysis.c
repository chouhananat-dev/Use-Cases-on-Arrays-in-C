#include <stdio.h>
// defining global variables
int arr[50];
int total=0;
float average;
int total_f_half=0;
int total_s_half=0;
int total_at_even=0;
int total_at_odd=0;
// calculating total runs
void total_score(){
    for(int i=0; i<50; i++){
        total+=arr[i];
    };
    printf("Total score is: %d",total);
};
// calculating average score
void average_runs(){
    float total=0.0;
    for(int i=0; i<50; i++){
        total+=arr[i];
    };
    printf("Average runs per match is: %.2f",total/50.0);
};
// calculating highest score
void highest_score(){
    float highest=arr[0];
    for(int i=0; i<50; i++){
        if(arr[i]>highest){
            highest=arr[i];
        };
    };
    printf("Highest score is: %.2f",highest);
};
// claculating lowest score
void lowest_score(){
    float lowest=arr[0];
    for(int i=0; i<50; i++){
        if(arr[i]<lowest){
            lowest=arr[i];
        };
    };
    printf("Lowest score is: %.2f",lowest);
};
// calculating total score in first half
void total_first_half(){
    for(int i=0; i<25; i++){
        total_f_half+=arr[i];
    };
    printf("Total score in first half is: %d",total_f_half);
};
// calculating total score in second half
void total_second_half(){
    for(int i=25; i<50; i++){
        total_s_half+=arr[i];
    };
    printf("Total score in second half is: %d",total_s_half);
};
// total of matches at even position
void total_atEven(){
    for(int i=0; i<50; i++){
        if((i+1)%2==0){
            total_at_even+=arr[i];
        };
    };
    printf("Total of runs in matches at even positions: %d",total_at_even);
};
// total of matches at odd position
void total_atOdd(){
    for(int i=0; i<50; i++){
        if((i+1)%2!=0){
            total_at_odd+=arr[i];
        };
    };
    printf("Total of runs in matches at odd positions: %d",total_at_odd);
};
// squaring even scores
void square_of_even_score(){
    for(int i=0; i<50; i++){
        if(arr[i]%2==0){
            arr[i]*=arr[i];
        };
    };
    printf("The revised scores are:\n");
    for(int i=0; i<50; i++){
        printf("%d\n",arr[i]);
    };
};
// adding a bonus of 5 runs
void add_five_bonus(){
    for(int i=0; i<50; i++){
        arr[i]+=5;
    };
    printf("The revised scores after adding bonus are:\n");
    for(int i=0; i<50; i++){
        printf("%d\n",arr[i]);
    };
};
// multiplying a weight
void multiply_by_weight(){
    for(int i=0; i<50; i++){
        arr[i]*=2;
    };
    printf("The revised scores after multiplying by weight are:\n");
    for(int i=0; i<50; i++){
        printf("%d\n",arr[i]);
    };
};
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    int option;
    // taking input from the user
    printf("Enter the runs scored by the player in last 50 matches:\n");
    for(int i=0; i<50; i++){
        if(scanf("%d",&arr[i])==1 && arr[i]>=0){
            continue;
        }
        else{
            printf("Wrong value entered!\n");
            return 1;
        };
    };
    printf("What do you want to analyze? Enter the serial number:\n");
    printf("1.total runs\n2.average runs per match\n3.highest score\n4.lowest score\n5.total runs scored in first half\n6.total runs scored in second half\n7.total runs scored in matches at even position\n8.total runs scored in matches at odd position\n9.square of every even score\n10.add five bonus runs\n11.Multiply every score by a weighting factor 2\n");
    scanf("%d",&option);
    switch(option){
        case 1:
        total_score();
        break;
        case 2:
        average_runs();
        break;
        case 3:
        highest_score();
        break;
        case 4:
        lowest_score();
        break;
        case 5:
        total_first_half();
        break;
        case 6:
        total_second_half();
        break;
        case 7:
        total_atEven();
        break;
        case 8:
        total_atOdd();
        break;
        case 9:
        square_of_even_score();
        break;
        case 10:
        add_five_bonus();
        break;
        case 11:
        multiply_by_weight();
        break;
        defualt:
        printf("Enter the correct serial number!");
        break;
    };
    return 0;
};