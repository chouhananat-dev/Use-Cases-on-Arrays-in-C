#include <stdio.h>
#include <stdbool.h>
int array[100][100];
// traversal using indexing
void traversal(){
    printf("Traversal of pixel values using array indexing:\n");
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            printf("%d ",array[i][j]);
        };
        printf("\n");
    };
};
// traversal using pointers
void pointer_traversal(){
    int *ptr = &array[0][0];
    printf("Traversal of pixel values using pointer notation:\n");
    for(int i=0; i<100*100; i++){
        printf("%d ",*(ptr+i));
        if((i+1)%100==0){
            printf("\n");
        };
    };
};
// finding brighest pixel value
void brighest_pixel(){
    int brighest= array[0][0];
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            if(array[i][j]>brighest){
                brighest=array[i][j];
            };
        };
    };
    printf("The brighest pixel value is: %d \n",brighest);
};
// finding darkest pixel value
void darkest_pixel(){
    int darkest= array[0][0];
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            if(array[i][j]<darkest){
                darkest=array[i][j];
            };
        };
    };
    printf("The darkest pixel value is: %d \n",darkest);
};
// calculating averge pixel value
void average_pixel_intensity(){
    float total=0.0;
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            total+=array[i][j];
        };
    };
    printf("Average pixel intensity is: %.2f \n",total/10000);
};
// increasing pixel values
void increase_pixel_values(){
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            if(array[i][j]+20<=255){
                array[i][j]+=20;
            };
        };
    };
    printf("Values have got updated!\n");
};
// calculating total pixel value in a user specified window
void specific_window(){
    int left;
    int right;
    int top; 
    int bottom;
    int total=0;
    printf("Enter the left, right, top and bottom boundaries of the rectangular window:\n");
    scanf("%d %d %d %d",&left,&right,&top,&bottom);
    for(int i=top-1; i<bottom;i++){
        for(int j=left-1; j<right; j++){
            total+=array[i][j];
        };
    };
    printf("The sum of pixel values in your specific window is %d\n",total);
};
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // take inputs from user
    int choice;
    printf("Enter the pixel values between 0 and 255\n");
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            if(scanf("%d",&array[i][j])==1 && 0<=array[i][j] && array[i][j]<=255){
                continue;
            }
            else{
                printf("value not in range, re-enter the value!\n");
                return 1;
            };
        };
    };
    printf("%d",array[0][0]);
    printf("Enter the choice for pixel value analysis:\n1.Print all the pixel values using array indexing\n2.Traversal using pointer notation\n3.Find the brighest pixel \n4.Find the darkest pixel\n5.Get Average pixel value\n6.Update pixel intensities by value 20\n7.Sum of intensities in a specific window\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        traversal();
        break;
        case 2:
        pointer_traversal();
        break;
        case 3:
        brighest_pixel();
        break;
        case 4:
        darkest_pixel();
        break;
        case 5:
        average_pixel_intensity();
        break;
        case 6:
        increase_pixel_values();
        break;
        case 7:
        specific_window();
        break;
        default:
        printf("Enter the correct serial number!\n");
    };
    return 0;
};