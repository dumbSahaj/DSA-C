#include<stdio.h>

void Traverse() {
    int a[50],size;
    printf("Enter the size of the array: ");
    scanf("%d",&size); 
    printf("Enter the elements of the array: ");
    for(int i=0;i<size;i++) {
        scanf("%d",&a[i]);
    } 
    printf("The elements of the array are: ");
    for(int i=0;i<size;i++) {
        printf("%d ",a[i]);
    }
}

void Insert(){
    int a[50],size,pos,new;
    printf("Enter the size of the array: ");
    scanf("%d",&size); 
    printf("Enter the elements of the array: ");
    for(int i=0;i<size;i++) {
        scanf("%d",&a[i]);
    }
    printf("Enter the position where you want to insert the element: ");
    scanf("%d",&pos);
    printf("Enter the element you want to insert: ");
    scanf("%d",&new);
    if (pos<=0 || pos>size+1) {
        printf("Invalid position!\n");
        return;
    }
    else {
        for (int i = size-1; i >= pos-1; i--) {
            a[i+1] = a[i];
        }
        a[pos-1] = new;
        size++;
        for(int i=0;i<size;i++) {
            printf("%d ",a[i]);
        }
    }
}

int main() {
    Insert();
    return 0;
}