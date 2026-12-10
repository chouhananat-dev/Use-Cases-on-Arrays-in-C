#include <stdio.h>
#include <math.h>

int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // input the sensor readings
    float array[60];
    float sum=0;
    // taking inputs from the user
    printf("Enter the sensor readings in one hour:\n");
    for(int i=0; i<60; i++){
        scanf("%f",&array[i]);
    };
    // traversing the sensor readings using pointers
    float *ptr = array;
    printf("Traversing the readings using pointers:\n");
    for(int i=0; i<60; i++){
        printf("%.2f ",*(ptr+i));
    };
    printf("\n");
    // Sum of readings from sensor 10 to sensor 30
    for(int i=9; i<30; i++){
        sum+=array[i];
    };
    // even valued sensor readings
    printf("Even valued sensor values are:\n");
    for(int i=0; i<60; i++){
        if(fmod(array[i],2.0)==0){
            printf("%.2f ",array[i]);
        };
    };
    printf("\n");
    // multiplying every value be a calibration factor of 1.01
    for(int i=0; i<60; i++){
        array[i]*=1.01;
    };
    printf("Updated values after multiplying by calibration factor of 1.01 are:\n");
    for(int i=0; i<60; i++){
        printf("%.2f",array[i]);
    };
    printf("\n");
    // finding the highest and the lowest values:
    float max=array[0];
    float min=array[0];
    for(int i=0; i<60; i++){
        if(array[i]>max){
            max=array[i];
        };
    };
    for(int i=0; i<60; i++){
        if(array[i]<min){
            min=array[i];
        };
    };
    printf("Maximum value is: %.2f\n",max);
    printf("Minimum value is: %.2f\n",min);
    return 0;
};