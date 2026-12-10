#include <stdio.h>
#include <math.h>
#include <stdlib.h>
// traversing by index value
void traversal_by_index(float arr[],int size){
    printf("Traversal of the array by indexing:\n");
    for(int i=0; i<size; i++){
        printf("%.2f\n",arr[i]);
    };
};
// traversing using pointer notation
void traversal_by_pointers(float *arr_ptr, int size){
    printf("Traversal of the array by using pointers:\n");
    for(int i=0; i<size; i++){
        printf("%.2f\n",*(arr_ptr+i));
    };
};
// sum of all the elements
void sum_of_elements(float arr[],int size){
    float total=0;
    for(int i=0; i<size; i++){
        total+=arr[i];
    };
    printf("Sum of all the values is: %.2f",total);
};
// sum in a specific range
void sum_in_range(float arr[],int size, int r1, int r2){
    if(0>=r1 || r1>size || r2<=0 || r2>size){
        printf("Invalid range! Please try again!\n");
    }
    else{
        float total=0;
        for(int i=r1-1; i<r2; i++){
            total+=arr[i];
        };
        printf("Sum of elements in user specified range is: %.2f\n",total);
    };
};
// Sum at even indices
void sum_at_even(float arr[], int size){
    float total=0;
    for(int i=0; i<size; i++){
        if(i%2==0){
            total+=arr[i];
        };
    };
    printf("Sum of elements at even indices is %.2f\n",total);
};
// sum at odd indices
void sum_at_odd(float arr[], int size){
    float total=0;
    for(int i=0; i<size; i++){
        if(i%2!=0){
            total+=arr[i];
        };
    };
    printf("Sum of elements at odd indices is %.2f\n",total);
};
// finding maximum element
void maximum(float arr[], int size){
    float max=arr[0];
    for(int i=0; i<size; i++){
        if(arr[i]>max){
            max=arr[i];
        };
    };
    printf("Maximum element in the array is: %.2f\n",max);
};
// finding minimum element
void minimum(float arr[], int size){
    float min=arr[0];
    for(int i=0; i<size; i++){
        if(arr[i]>min){
            min=arr[i];
        };
    };
    printf("Minimum element in the array is: %.2f\n",min);
};
// addition of a constant
void addition(float arr[], int size, float constant){
    for(int i=0; i<size; i++){
        arr[i]+=constant;
    };
    printf("Each element is successfully added by %.1f",constant);
};
// multiplication by a constant
void mutiplication(float arr[], int size, float constant){
    for(int i=0; i<size; i++){
        arr[i]*=constant;
    };
    printf("Each element is successfully multiplied by %.1f",constant);
};
// division by a constant
void division(float arr[], int size, float constant){
    if(constant == 0){
        printf("Division by 0 not possible!\n");
    }
    else{
        for(int i=0; i<size; i++){
            arr[i]/=constant;
        };
        printf("Division by %.1f done successfully!\n",constant);
    };
};
// sqaring all the values
void square(float arr[], int size){
    for(int i=0; i<size; i++){
        arr[i]*=arr[i];
    };
    printf("Squaring done ssuccessfully\n");
};
// deletion by value
int deletion_by_value(float arr[], int size, float value){
    for(int i=0; i<size; i++){
        if(arr[i]==value){
            for(int j=i; j<size-1; j++){
                arr[j]=arr[j+1];
            };
            size--;
            if(size==0){
                free(arr);
            }
            else{
                arr=realloc(arr,size*sizeof(float));
            };
            printf("Deletion by value done successfully\n");
            return 1;
        };
    };
    printf("Value not found!\n");
    return 1;
};
// deletion by index
int deletion_by_index(float arr[], int size, int index){
    for(int i=0; i<size; i++){
        if(i==index){
            for(int j=i; j<size-1; j++){
                arr[j]=arr[j+1];
            };
            size--;
            if(size==0){
                free(arr);
            }
            else{
                arr=realloc(arr,size*sizeof(float));
            };
            printf("Deletion by index done successfully\n");
            return 1;
        };
    };
};
// defining the main function
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    int size;
    int choice;
    printf("Enter the size of the array\n");
    if(scanf("%d",&size)==1 && size>0){
        float *array=malloc(sizeof(float)*size);
        printf("Enter the elements of the array:\n");
        for(int i=0; i<size; i++){
            scanf("%f",array+i);
        };
        printf("Enter the serial number of the desired operation:\n1.Array traversal using indexing\n2.Array traversal using pointers\n3.Sum of all the elements\n4.Sum within a specified range\n5.Sum of elements at even indices\n6.Sum of elements at odd indices\n7.Get maximum element\n8.Get minimum element\n9.Addition of a constant to every element\n10.Multiplication of a constant to every element\n11.Division of a constant to every element\n12.Squaring every element\n13.Deletion by value\n14.Deletion by index\n");
        if(scanf("%d",&choice)==1){
            switch(choice){
                case 1:
                traversal_by_index(array,size);
                break;
                case 2:
                traversal_by_pointers(array,size);
                break;
                case 3:
                sum_of_elements(array,size);
                break;
                case 4:
                int r1,r2;
                printf("Enter the range values:\n");
                if(scanf("%d %d",&r1,&r2)!=2){
                    printf("Entered wrong range!\n");
                    return 1;
                };
                sum_in_range(array,size,r1,r2);
                break;
                case 5:
                sum_at_even(array,size);
                break;
                case 6:
                sum_at_odd(array,size);
                break;
                case 7:
                maximum(array,size);
                break;
                case 8:
                minimum(array,size);
                break;
                case 9:
                float add_constant;
                printf("Enter the constant value:\n");
                if(scanf("%f",&add_constant)==1){
                    addition(array,size,add_constant);
                }
                else{
                    printf("Wrong value!\n");
                };
                break;
                case 10:
                float mul_constant;
                printf("Enter the constant value:\n");
                if(scanf("%f",&mul_constant)==1){
                    mutiplication(array,size,mul_constant);
                }
                else{
                    printf("Wrong value!\n");
                };
                break;
                case 11:
                float div_constant;
                printf("Enter the constant value:\n");
                if(scanf("%f",&div_constant)==1){
                    division(array,size,div_constant);
                }
                else{
                    printf("Wrong value!\n");
                };
                break;
                case 12:
                square(array,size);
                break;
                case 13:
                float value;
                printf("Enter the value:\n");
                if(scanf("%f",&value)==1){
                    deletion_by_value(array,size,value);
                }
                else{
                    printf("Entered wrong value!\n");
                };
                break;
                case 14:
                int index;
                printf("Enter the index value:\n");
                if(scanf("%d",&index)==1 && index>=0 && index<size){
                    deletion_by_index(array,size,index);
                }
                else{
                    printf("Enter the correct index value\n");
                };
                break;
                default:
                printf("Enter the correct serial number!\n");
                break;
            };
        }
        else{
            printf("Entered wrong value!\n");
        }
    }
    else{
        printf("Enter the correct size value!\n");
    };
    return 0;
};