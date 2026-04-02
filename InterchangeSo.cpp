// thuật toán sắp xếp (interchange sort)

#include<iostream>
using namespace std;

void InterchangeSort(int a[], int n){
    int i, j;
    for(i = 0;i < n - 1;i++){
        for(j = i + 1;i < n;i++){
            if(a[j] < a[i]){
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
}

int main(){
    int n = 8;
    int a[] = {4, 3, 56, 33, 78, 99, 10, 2};
    cout << "mang ban dau : ";
    for(int pt : a){
        cout << pt << " , ";
    }
    
    cout << endl;

    InterchangeSort(a, n);
    cout << "mang sau khi sap xep : ";
    for(int i = 0;i<n;i++){
        cout << a[i] << " , ";
    }
    
}