// thuật toán sắp xếp nổi bọt (Bubble Sort)

#include<iostream>
using namespace std;

void BubbleSort(int a[], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = n - 1; j>i ;j--){
            if(a[j] < a[j-1]){
                int t = a[j];
                a[j] = a[j-1];
                a[j-1] = t;
            }
        }
    }
}

int main(){
    int a[] = {7, 10, 20, 3, 2, 50, 11};
    int n = sizeof(a) / sizeof(a[0]);

    cout << "mang ban dau : ";
    for(int pt : a){
        cout << pt << " ";
    }

    cout << endl;
    cout << "mang sau khi sap xep : ";
    BubbleSort(a, n);
    for(int i = 0 ;i<n;i++){
        cout << a[i] << " ";
    }
}