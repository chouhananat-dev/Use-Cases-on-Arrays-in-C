#include <stdio.h>
#include <math.h>

int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // defining array to store the temperature values
    float array[30];
    printf("Enter the temperature values:\n");
    for(int i=0; i<30; i++){
        if(scanf("%f",&array[i])==1){
            continue;
        }
        else{
            printf("Wrong value entered!\n");
            return 1;
        };
    };
    // defining variables
    float max_temp=array[0];
    float min_temp=array[0];
    float total_temp=0.0;
    float total_first_half=0;
    // finding maximum temperature
    for(int i=0; i<30; i++){
        if(array[i]>max_temp){
            max_temp=array[i];
        };
    };
    // finding minimum temperature
    for(int i=0; i<30; i++){
        if(array[i]<min_temp){
            min_temp=array[i];
        };
    };
    // finding average temperature value
    for(int i=0; i<30; i++){
        total_temp+=array[i];
    };
    float average_temp=total_temp/30.0;
    // finding sum of values in first half
    for(int i=0; i<15; i++){
        total_first_half+=array[i];
    };
    // array traversal using indexing
    printf("The recorded temperatures are:\n");
    for(int i=0; i<30; i++){
        printf("%.2f ",array[i]);
    };
    printf("\n");
    // array traversal using pointers
    float *place_ptr = array;
    printf("Temperature value using the pointer notation:\n");
    for(int i=0; i<30; i++){
        printf("%.2f ",*(place_ptr+i));
    };
    printf("\n");
    // printing the calculated values
    printf("Maximum temperature is %.2f degree celcius\n",max_temp);
    printf("Minimum temprature is %.2f degree celcius\n",min_temp);
    printf("Average temperature of the month is %.2f degree celcius\n",average_temp);
    printf("Total temperature during the first 15 days is %.2f degree celcius\n",total_first_half);
    return 0;
};