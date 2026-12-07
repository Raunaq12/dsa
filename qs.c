#include <stdio.h>

int partition(int a[], int low, int high){
    int pivot = low, i = low, j = high;
    while(i<=j){
        do{
            i++;
        } while(a[i]<=a[pivot]);
        do{
            j--;
        } while(a[j]>=a[pivot]);
        if(low<high){
            int temp1 = a[i];
            a[i] = a[j];
            a[j] = temp1;
        }
    }
    int temp2 = a[pivot];
    a[pivot] = a[j];
    a[j]= temp2;
    return j;
}

void quick_sort(int a[], int low, int high){
    if(low<high){
        int p = partition(a, low, high);
        quick_sort(a, low, p);
        quick_sort(a, p+1, high);
    }
}

void main(){
    int a[10] = {42, 17, 93, 8, 55, 21, 64, 3, 89, 30};
    int l = 0, h = 9;
    quick_sort(a, l, h);
    for(int i=0; i<10; i++){
        printf("%d ", a[i]);
    }
}