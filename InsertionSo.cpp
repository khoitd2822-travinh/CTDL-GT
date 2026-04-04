// thuật toán sắp xếp Insertion Sort

#include<iostream>
using namespace std;

void InsertionSort(int a[], int n){
    int pos, i , x;
    for(i = 1;i<n;i++){
        pos = i - 1;
        x = a[i];
        while(pos >= 0 && a[pos]>x){
            a[pos+1] = a[pos]; pos--;
        }
        a[pos+1] = x; // a[-1+1] = x, a[0] = x
    }   
}

int main(){
    int a[] = {4, 2, 3, 1};
    int n = sizeof(a) / sizeof(a[0]); 
    cout << "mang ban dau : ";
    for(int pt : a){
        cout << pt << " ";
    }
    cout << endl;
    cout << "mang sau khi sap xep : ";
    InsertionSort(a, n);

    for(int i = 0;i<n;i++){
        cout << a[i] << " ";
    }
}