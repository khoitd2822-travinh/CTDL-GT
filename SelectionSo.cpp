// thuật toán sắp xếp (Selection Sort)

#include<iostream>
using namespace std;

void SelectionSort(int a[], int n){
    int min, i, j;
    for(i = 0;i < n-1; i++){
        min = i;
        for(j = i + 1;j < n;j++){
            if(a[j] < a[min]) min = j;
        }
        int t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
}

int main(){
    int a[] = {6, 34, 77, 12, 67, 99, 84, 10};
    int n = 8;
    cout << "mang : ";
    for(int pt : a){
        cout << pt << " , ";
    }

    cout << endl;
    SelectionSort(a, n);
    cout << "mang sau khi sap xep : ";
    for(int i = 0;i<n;i++){
        cout << a[i] << " , ";
    }
}