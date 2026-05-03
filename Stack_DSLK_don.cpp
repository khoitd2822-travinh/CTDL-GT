#include<iostream>
using namespace std;
// Cài đặt Stack bằng danh sách liên kết đơn

// Khai báo
typedef struct node{
    int item;
    struct node* next;
} *stacknode;

typedef struct Stack{
    stacknode top;
}stack;


// Khởi tạo
void CreateStack(stack &s){
    s.top = NULL;
}

// Kiểm tra stack có rỗng ko 
int CheckEmpty(stack &s){
    return s.top == NULL;
}

// Thêm phần tử vào Stack

void Push(stack &s, int x){
    stacknode p;                    // p là con trỏ trỏ tới node mới vừa tạo
    p = new node[1];  
    p->item = x;                    // lưu giá trị mới vào nút mới
    p->next = s.top;                // node mới trỏ xuống node cũ 
    s.top = p;                      // node mới trở thành đỉnh của stack
}

// Lấy phần tử ra khỏi danh sách

int Pop(stack &s){
    stacknode p;
    int x;
    if(CheckEmpty(s)){
        cout << "Danh sach rong";
    }else{
        p = s.top;
        x = p->item;
        s.top = s.top->next;
        delete p;
        return x;
    }
}


int main(){
    stack s;
    CreateStack(s);
    CheckEmpty(s);
    for(int i = 1; i<22;i+=2){
        Push(s, i);
    }
    int t = Pop(s);
    cout << "Gia tri duoc lay ra la : " << t << endl;

}