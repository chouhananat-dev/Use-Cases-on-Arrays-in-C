#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
// creating user defined product structure
struct product{
    int id;
    char name[15];
    float price;
};
struct product *arr;
int size;
// function for deletion of product by id
void delete_by_id(int p_id){
    bool flag=false;
    if(arr[0].id!=0 && arr!=NULL){
        for(int i=0; i<size ;i++){
            if(arr[i].id==p_id){
                for(int j=0; j<size-1; j++){
                    arr[j]=arr[j+1];
                };
                size--;
                if(size==0){
                    free(arr);
                }
                else{
                    arr=realloc(arr,size*sizeof(struct product));
                };
                printf("Product deleted successfully!");
                flag=true;
                int max=0;
                int min=0;
                for(int i=0; i<size; i++){
                    if(arr[i].id<arr[min].id){
                        min=i;
                    };
                };
                for(int i=0; i<size; i++){
                    if(arr[i].id>arr[max].id){
                        max=i;
                    };
                };
                printf("Product with maximum id is: %d %s %.2f\n",arr[max].id,arr[max].name,arr[max].price);
                printf("Product with minimum id is: %d %s %.2f\n",arr[min].id,arr[min].name,arr[min].price);
                break;
            };
            if(flag==true){
                break;
            }
            else{
                continue;
            };
        };
        printf("Product ID not found!\n");
    }
    else{
        printf("Data not present!\n");
    };
};
// function for deletion of product by index
void delete_by_index(int index){
    if(arr[0].id!=0 && arr!=NULL && index<size && 0<index){
        for(int i=index; i<size-1; i++){
            arr[i]=arr[i+1];
        };
        size--;
        if(size==0){
            free(arr);
        };
        printf("Data deleted successfully!\n");
        if(size>0){
            int max=0;
            int min=0;
            for(int i=0; i<size; i++){
                if(arr[i].id<arr[min].id){
                    min=i;
                };
            };
            for(int i=0; i<size; i++){
                if(arr[i].id>arr[max].id){
                    max=i;
                };
            };
            printf("Product with maximum id is: %d %s %.2f\n",arr[max].id,arr[max].name,arr[max].price);
            printf("Product with minimum id is: %d %s %.2f\n",arr[min].id,arr[min].name,arr[min].price);
        };
    }
    else{
        printf("Data not present!\n");
    };
};
// deleting every nth product from the catalog
void delete_nth_product(int n){
    int i=1;
    int k=1;
    if(arr[0].id !=0 || arr!=NULL){
        while(k<=size){
            if(i%n==0){
                for(int j=k-1; j<size-1; j++){
                    arr[j]=arr[j+1];
                };
                size--;
                if(size==0){
                    free(arr);
                }
                else{
                    arr=realloc(arr, size*sizeof(struct product));
                };
                i=1;
            }
            else{
                i++;
                k++;
            };
        };
        if(size>0){
            printf("Update product catalog is:\n");
            for(int i=0; i<size; i++){
                printf("%d %s %.2f",arr[i].id,arr[i].name,arr[i].price);
            };
            printf("\n");
            int max=0;
            int min=0;
            for(int i=0; i<size; i++){
                if(arr[i].id<arr[min].id){
                    min=i;
                };
            };
            for(int i=0; i<size; i++){
                if(arr[i].id>arr[max].id){
                    max=i;
                };
            };
            printf("Product with maximum id is: %d %s %.2f\n",arr[max].id,arr[max].name,arr[max].price);
            printf("Product with minimum id is: %d %s %.2f\n",arr[min].id,arr[min].name,arr[min].price);
        }
        else{
            printf("No data present!\n");
        };
        }
    else{
        printf("data not present!\n");
    };
};
// defining the main function
int main(){
    printf("Student name: Anat Kumar Chauhan, M.Tech. IT 1st year\n");
    // taking inputs from the user
    int choice;
    printf("Enter the number of products:\n");
    if(scanf("%d",&size)!=1 && size<=0){
        printf("Please enter correct product numbers!\n");
        return 1;
    };
    arr=calloc(size,sizeof(struct product));
    printf("Enter the product id, name and price:\n");
    for(int i=0; i<size; i++){
        if(scanf("%d %14s %f",&arr[i].id,arr[i].name,&arr[i].price)!=3){
            printf("Wrong value enetered!\n");
            return 1;
        }
        else{
            continue;
        };
    };
    // user menu
    printf("What kind of deletion operation you want to perform!\n1.Delete by product ID\n2.Delete by product index\n3.Delete every nth product\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        int product_id;
        printf("Enter the product ID\n");
        scanf("%d",&product_id);
        delete_by_id(product_id);
        break;
        case 2:
        int product_index;
        printf("Enter the product index\n");
        scanf("%d",&product_index);
        delete_by_index(product_index);
        break;
        case 3:
        int n;
        printf("Enter the value of n\n");
        scanf("%d",&n);
        delete_nth_product(n);
        break;
        default:
        printf("Please re-enter the correct choice!\n");
        break;
    };
    return 0;
};