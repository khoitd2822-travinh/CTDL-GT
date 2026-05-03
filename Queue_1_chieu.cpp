#include<iostream>
using namespace std;

// Cài đặt Queue bằng mảng 1 chiều 

struct Queue{
    int a[100];
    int Front;               // chỉ số phần tử đầu của Queue 
    int Rear;                // chỉ số phần tử cuối của Queue 
};

// Khởi tạo hàng đợi rỗng
void CreateQueue(Queue &q){
    q.Front = -1;
    q.Rear = -1;
}



int main(){

}