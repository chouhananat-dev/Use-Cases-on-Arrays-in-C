#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // defining a 3d array
    int loc=3;
    int days=7;
    int alts=3;
    float array[loc][days][alts];
    float avg_gnd_level=0;
    float avg_mid_level=0;
    float avg_upper_level=0;
    int user_loc;
    int user_day;
    float avg_specific_loc;
    float total_on_day=0;
    // taking input from the user
    printf("Enter the values:\n");
    for(int i=0; i<loc; i++){
        for(int j=0; j<days; j++){
            for(int k=0; k<alts; k++){
                if(scanf("%f",&array[i][j][k])!=1){
                    printf("Invalid input!");
                    return 1;
                };
            };
        };
    };
    // display all the information
    printf("All the recoreded observations are\n");
    for(int i=0; i<loc; i++){
        for(int j=0; j<days; j++){
            for(int k=0; k<alts; k++){
                printf("%.1f ",array[i][j][k]);
            };
        };
        printf("\n");
    };
    float max=array[0][0][0];
    float min=array[0][0][0];
    // maximum, minimum recorded values
    for(int i=0; i<loc; i++){
        for(int j=0; j<days; j++){
            for(int k=0; k<alts; k++){
                if(array[i][j][k]>max){
                    max=array[i][j][k];
                };
            };
        };
    };
    for(int i=0; i<loc; i++){
        for(int j=0; j<days; j++){
            for(int k=0; k<alts; k++){
                if(array[i][j][k]<min){
                    min=array[i][j][k];
                };
            };
        };
    };
    // average ground, middle and upper atmospheric values
    for(int i=0; i<loc; i++){
        for(int j=0; j<days; j++){
            avg_gnd_level+=array[i][j][0];
            avg_mid_level+=array[i][j][1];
            avg_upper_level+=array[i][j][2];
        };
        avg_gnd_level=avg_gnd_level/(loc*days);
        avg_mid_level=avg_mid_level/(loc*days);
        avg_upper_level=avg_upper_level/(loc*days);
    };
    printf("The maximum recorded value is %.2f\n",max);
    printf("The minimum recorded value is %.2f\n",min);
    printf("Average ground level atmospheric value: %f\n",avg_gnd_level);
    printf("Average middle level atmospheric value: %f\n",avg_mid_level);
    printf("Average upper level atmospheric value: %f\n",avg_upper_level);
    // taking average on a specific location
    printf("Enter the location number to get the average atmospheric reading across all the days:\n");
    if(scanf("%d",&user_loc)==1 && user_loc>0 && user_loc<=loc){
        float total=0;
        for(int j=0; j<days; j++){
            for(int k=0; k<alts; k++){
                total+=array[user_loc-1][j][k];
            };
        };
        avg_specific_loc=total/(days*alts);
        printf("Average atomospheric value at specified location is %.2f\n",avg_specific_loc);
    }
    else{
        printf("No such location exists!\n");
    };
    // taking average on a specific day
    printf("Enter the day for getting average of all the atmospheric values recoreded at that day:\n");
    if(scanf("%d",&user_day)==1 && user_day>0 && user_day<=days){
        for(int i=0; i<loc; i++){
            for(int k=0; k<alts; k++){
                total_on_day+=array[i][user_day-1][k];
            };
        };
        printf("Total sum of all the atmospheric values recorded on a specified day is: %.2f\n",total_on_day);
    }
    else{
        printf("Day not found!\n");
    }
    return 0;
};