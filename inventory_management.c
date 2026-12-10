#include <stdio.h>
#include <math.h>
#include <string.h>

// defining a structure as 'product'
struct product{
    char name[15];
    int quantity;
};
// function to add 20 units to every product
void add_units(struct product item[]){
    for(int i=0; i<100; i++){
        item[i].quantity+=20;
    };
};
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // defining an array of structures
    struct product struct_array[100];
    // take inputs from the user
    printf("Enter the product name and quantity:\n");
    for(int i=0; i<100; i++){
        if(scanf("%14s",struct_array[i].name)==1 && scanf("%d",&struct_array[i].quantity)==1){
            continue;
        }
        else{
            printf("Wrong input entered!\n");
            return 1;
        };
    };
    add_units(struct_array);
    // total inventory before and after the update
    int total_before=0;
    int total_after=0;
    for(int i=0; i<100; i++){
        total_before+=struct_array[i].quantity;
    };
    total_before-=20*100;
    for(int i=0; i<100; i++){
        total_after+=struct_array[i].quantity;
    };
    printf("Total inventory before the update:%d\n",total_before);
    printf("Total inventory after the update:%d\n",total_after);
    // print products with even quantity
    for(int i=0; i<100; i++){
        if(struct_array[i].quantity%2==0){
            printf("%s ",struct_array[i].name);
        };
    };
    printf("\n");
    // multiplication of each product quantity by a scaling factor of 2
    for(int i=0; i<100; i++){
        struct_array[i].quantity*=2;
    };
    // identification of the product with max stock
    int max=struct_array[0].quantity;
    char product[15];
    for(int i=0; i<100; i++){
        if(struct_array[i].quantity>max){
            strcpy(product,struct_array[i].name);
            max=struct_array[i].quantity;
        };
    };
    printf("Product with maximum quantity is %s \n",product);
    return 0;
};