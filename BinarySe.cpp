// Thuật toán tìm kiếm nhị phân

#include<iostream>
using namespace std;

int BinarySearch(int a[], int n, int x){
    int mid, left = 0, right = n -1;

    do{
        mid = (left + right) / 2;
        if(a[mid] == x){
            return mid;
        }else{
            if(a[mid] < x){
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }
        
    }while(left <= right);

    return -1; // Không tìm thấy 
}

int main(){
    // mảng phải được sắp xếp 

    int a[] = {5, 10, 15, 20, 25, 30, 35, 40};
    int x = 25;  // giá trị cần tìm
    
    // n = tổng số byte cả mảng / số byte của 1 phần tử = 64 / 4 = 8 ptu
    // mỗi phần tử là 4 byte nên 8 phần tử là 8 x 8 = 64 byte 
    int n = sizeof(a) / sizeof(a[0]); 

    int ketQua = BinarySearch(a, n, x);
    if(ketQua != -1 ){
        cout << "Tim thay gia tri " << x;
    }else{
        cout << "Khong tim thay gia tri " << x;
    }

}