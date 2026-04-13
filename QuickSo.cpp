// thuật toán sắp xếp Quick Sort

#include<iostream>
using namespace std;

void QuickSort(int a[], int left, int right){
    int i, j, pivot, t;
    i = left;
    j = right;
    pivot = a[(left + right) / 2];
    do{
       while(a[i] < pivot) i++;
       while(a[j] > pivot) j--;
       if(i<=j){
        t = a[i];
        a[i] = a[j];
        a[j] = t;
        i++, j--;
       }
    }while(i<=j);
    if(left < j)QuickSort(a, left, j);
    if(i < right)QuickSort(a, i, right);
}

int main(){
    int a[] = {2, 7, 10, 8, 11, 16, 15};
    int n = sizeof(a) / sizeof(a[0]);
    cout << "mang : ";
    for(int pt : a){
        cout << pt << " ";
    }
    cout << endl;
    cout << "mang sau khi sap xep : ";
    QuickSort(a, 0, n-1);
    for(int i = 0;i<n;i++){
        cout << a[i] << " ";
    }
}