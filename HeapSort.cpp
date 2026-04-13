#include<iostream>
using namespace std;

void Shift(int a[], int l, int r){
    int i = l, j = 2 * i + 1, x = a[i];
    while(j<=r){
        if(j<r && a[j] < a[j+1]) j++;
        if(a[j] <= x) return;
        a[i] = a[j];
        a[j] = x;
        i = j, j = 2 * i + 1, x = a[i];

    }
}

void CreateHeap(int a[], int n){
    int l = n / 2 - 1;
    while(l>=0){
        Shift(a, l, n - 1);
        l = l - 1;
    }
}

void HeapSort(int a[], int n){
    int r;
    CreateHeap(a, n);
    r = n - 1;
    while(r > 0){
        int t = a[0]; a[0] = a[r]; a[r] = t;
        r--;
        if(r > 0) Shift(a, 0, r);

    }
}

int main(){
    int n;
    cout << "Nhap so luong phan tu: ";
    cin >> n;

    int* a = new int[n];
    cout << "Nhap cac phan tu cua mang: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "\nMang truoc khi sap xep: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";

    HeapSort(a, n);

    cout << "\nMang sau khi sap xep (Heap Sort): ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    delete[] a; // Giải phóng bộ nhớ
    return 0;
}