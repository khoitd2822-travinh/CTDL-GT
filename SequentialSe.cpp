// Thuật toán tìm kiếm Sequential Search

#include<iostream>
using namespace std;

void SequentialSearch(int A[], int n, int x){
    int i = 0;
    while(i<n && A[i] != x){
        i++;
    }
    if(i==n){
        cout << "Khong tim thay gia tri " << x;
    }else{
        cout << "Tim thay gia tri " << x << " tai vi tri index " << i << endl;
    }

}

// phần tử lính canh
/*
int SequenSearch2(int A[], int n, int x){
    int i = 0, A[n] = x; Phần tử lính canh
    
    while(A[i]!=x){
        i++;
    }
    if(i==n) return 0; Không tìm thấy
    return 1; Tìm thấy
}

*/
int main(){
    int n,x;
    cout << "nhap so luong phan tu cua Mang : ";
    cin >> n;

    int A[10000];

    for(int i = 0;i<n;i++){
        cout << "nhap phan tu thu " << i << ": ";
        cin >> A[i];
    }

    cout << "nhap gia tri can tim : ";
    cin >> x;

    SequentialSearch(A, n, x);

    return 0;

}