#include <stdio.h>

void merge(int a[], int low, int mid, int high);

void merge_sort(int a[], int low, int high){
    if(low<high){
        int mid = (low+high)/2;
        merge_sort(a, low, mid);
        merge_sort(a, mid+1, high);
        merge(a, low, mid, high);
    }
}

void merge(int a[], int low, int mid, int high){
    int b[10];
    int i = low, j = mid+1, k = low;
    while(i<=mid && j<=high){
        if(a[i]<a[j]){
            b[k] = a[i];
            i++;
        }
        else{
            b[k] = a[j];
            j++;
        }
        k++;
    }
    while(i<=mid){
        b[k] = a[i];
        i++;
        k++;
    }
    while(j<=high){
        b[k] = a[j];
        j++;
        k++;
    }
    for(int i=low; i<=high; i++){
        a[i] = b[i];
    }
}


void main(){
    int a[10] = {42, 17, 93, 8, 55, 21, 64, 3, 89, 30};
    int l = 0, h = 9;
    merge_sort(a, l, h);
    for(int i=0; i<10; i++){
        printf("%d ", a[i]);
    }
}