#include<iostream>
using namespace std;

// cài đặt Stack bằng mảng 1 chiều 

const int MAX = 1000;
struct Stack{
    int S[MAX];
    int top;
};

// khởi tạo Stack 
void CreateStack(Stack &st){
    st.top = -1;
}

// kiểm tra ngăn xếp có rỗng hay không 
int isEmpty(Stack st){
    if(st.top == -1) return 1;  // đúng, ngăn xếp đang rỗng
    return 0;                   // sai, ngăn xếp ko rỗng 
}

// kiểm tra ngăn xếp có đầy chưa 

int isFull(Stack st){
    if(st.top >= MAX-1 ) return 1;   // đúng, ngăn xếp đầy 
    return 0;                        // sai, ngăn xếp chưa đầy 
}

// thêm phần tử x vào Stack 
int Push(Stack &st, int x){
    if(isFull(st) == 0){              // stack chưa đầy 
       st.top++;
       st.S[st.top] = x;              // thêm phần từ mới vào top 
       return 1;                      // thông báo thêm thành công
    }else{
        return 0;                     // thông báo thêm thất bại
    }
}

// lấy phần tử ra khỏi Stack
int Pop(Stack &st, int &x){
    if(isEmpty(st) == 0){             // nếu Stack khác rỗng 
       x = st.S[st.top];
       st.top--;
       return 1;                      // thông báo lấy phần tử thành công
    }else{ 
        return 0;                     // thông báo lấy phần tử thất bại
    }
}

int main(){
    Stack st;
    int x, i, tv;
    CreateStack(st);
    for(i = 2;i<=5;i++){               // các giá trị 2, 3, 4, 5.
        Push(st, i);
    }
    tv = Pop(st, x);
    if(tv==1)                          // thông báo lấy ra thành công 
    cout << "gia tri lay duoc tu Stack la : " << x << endl;     // kết quả là 5

}