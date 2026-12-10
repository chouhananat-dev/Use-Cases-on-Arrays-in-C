#include <stdio.h>
#include <stdlib.h>
#include <math.h>
struct employee{
    int id;
    char name[15];
    float salary;
};
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    int emp;
    float total=0.0;
    float sum_even=0.0;
    float sum_odd=0.0;
    // taking inputs from the user and assigning memory to array dynamicallly
    printf("Enter the number of employees:\n");
    if(scanf("%d",&emp)!=1){
        printf("Wrong value entered!\n");
        return 1;
    };
    struct employee *arr = malloc(emp*sizeof(struct employee));
    printf("Enter the name and salary values\n");
    for(int i=0; i<emp; i++){
        arr[i].id=i+1;
        if(scanf("%14s",arr[i].name)==1 && scanf("%f",&arr[i].salary)==1){
            continue;
        }
        else{
            printf("Wrong value entered!\n");
        };
    };
    // display all salaries
    printf("The salaries are:\n");
    for(int i=0; i<emp; i++){
        printf("%s %.2f ", arr[i].name, arr[i].salary);
    };
    printf("\n");
    // increase each salary by 10%
    for(int i=0; i<emp; i++){
        arr[i].salary+=(arr[i].salary*10)/100;
    };
    // calculating total salary
    for(int i=0; i<emp; i++){
        total+=arr[i].salary;
    };
    // finding highest and lowest salary values
    float highest=arr[0].salary;
    float lowest=arr[0].salary;
    for(int i=0; i<emp; i++){
        if(arr[i].salary>highest){
            highest=arr[i].salary;
        };
    };
    for(int i=0; i<emp; i++){
        if(arr[i].salary<lowest){
            lowest=arr[i].salary;
        };
    };
    // calculating sum of salaries at even and at odd indices
    for(int i=0; i<emp; i++){
        if(fmod(arr[i].id,2.0)==0){
            sum_even+=arr[i].salary;
        };
    };
    for(int i=0; i<emp; i++){
        if(fmod(arr[i].id,2.0)!=0){
            sum_odd+=arr[i].salary;
        };
    };
    // printing required values
    printf("Total salary expenditure is %.2f\n",total);
    printf("Highest salary: %.2f\n",highest);
    printf("Lowest salary: %.2f\n",lowest);
    printf("Total salary of even ID employees %.2f\n",sum_even);
    printf("Total salary of odd ID employees %.2f\n",sum_odd);
    printf("Total salary expenditure is: %.2f",total);
    return 0;
}