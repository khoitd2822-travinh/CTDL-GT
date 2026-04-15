#include<iostream>
#include<cstring>
using namespace std;

// cấu trúc dữ liệu của một nút trong dslk đơn
struct SinhVien{
    char HoTen[30];
    int NamSinh;
    SinhVien *tiep;
};

//cấu trúc dữ liệu của dslk đơn
struct DanhSach{
    SinhVien *dau;
    SinhVien *cuoi;
};

// khởi tạo dslk đơn rỗng
void CreateList(DanhSach &ds){
    ds.dau = ds.cuoi = NULL; 
}

// tạo một phần tử mới 
SinhVien* CreateNode(){
    SinhVien *x = new SinhVien;
    cout << "Nhap ho ten : ";
    cin.ignore();
    cin.getline(x->HoTen, 30);
    cout << "Nhap nam sinh : ";
    cin >> x->NamSinh;
    x->tiep = NULL;   // phần tử mới nên con trỏ tiếp = null.
    return x;
}

// thêm phần tử vào đầu ds

void chendau(DanhSach &ds, SinhVien *x){
    if(ds.dau = NULL){     // nếu rỗng thì chèn phần tử đầu và cuối bằng nút mới tạo 
        ds.dau = x;
        ds.cuoi = x;
    }else{
        x->tiep = ds.dau;  // con trỏ nút mới trỏ vào nút đầu của ds 
        ds.dau = x;        // gán nút đầu của ds bằng nút mới
    }
}

// thêm phần tử vào cuối ds 

void chencuoi(DanhSach &ds, SinhVien *x){
    if(ds.dau = NULL){      // nếu rỗng thì chèn phần tử đầu và cuối bằng nút mới tạo
        ds.dau = x;
        ds.cuoi = x;
    }else{
        ds.cuoi->tiep = x;  // con trỏ của nút cuối trong ds trỏ đến nút mới 
        ds.cuoi = x;        // gán nút cuối ds bằng nút mới 
    }
}

// thêm phần tử vào sau một phần trong dslk 
// để thêm vậy ta cần tìm một nút q 
// nút q là nút trong dslk và mình thêm nút sau nút q

void InsertAfterQ(DanhSach &ds, SinhVien *q, SinhVien *data){
    if(q!=NULL){
        data->tiep = q->tiep;
        q->tiep = data;
        if(ds.cuoi=q){
            ds.cuoi=data;
        }
    }else{
        chendau(ds, data);
    }
}

// hàm in 

void output(DanhSach &ds){
    SinhVien *data;
    data = ds.dau;
    int i = 1;
    cout << "===========================\n";
    cout << "STT \tHo Ten : \t Nam sinh : \t";
    while(data!=NULL){
        cout << endl << i << "\t" <<  data->HoTen <<"\t" <<  data->NamSinh;
        i++;
        data = data->tiep; 
    }
}

SinhVien* SearchByName(DanhSach ds, char ten[]) {
    SinhVien *p = ds.dau;
    while (p != NULL) {
        if (strcmp(p->HoTen, ten) == 0) return p;
        p = p->tiep;
    }
    return NULL;
}


// xóa phần tử khỏi dslk 

int Remove(DanhSach &ds, SinhVien *x){
    SinhVien *p;                         // xóa nút x
    p = ds.dau;

    if(ds.dau == x){                     // phần tử xóa là phần tử đầu của dslk
        ds.dau = x->tiep;
        delete x;
        return 1;                        // xóa thành công
    }
    while((p!=NULL) && (p->tiep!=x)){    // tìm p liền trước của x
        p = p->tiep;
    }
    if(p==NULL) return 0;                // xóa nút thất bại
}
int main(){
    DanhSach ds;
    CreateList(ds);
    int chon;
    SinhVien *tempNode = NULL;

    do{
        cout << "/n-----MENU QUAN LY SINH VIEN-----" << endl;
        cout << "--------------------------------" << endl;
        cout << "1. Them sinh vien vao dau danh sach" << endl;
        cout << "2. Them sinh vien vao cuoi danh sach" << endl;
        cout << "3. In danh sach sinh vien" << endl;
        cout << "4. Xoa sinh vien theo ten" << endl;
        cout << "0. Thoat" << endl;
        cout << "Moi ban nhap lua chon (1 - 4) : ";
        cin >> chon;

        switch(chon){
            case 1:
                tempNode = CreateNode();
                chendau(ds, tempNode);
                cout << "Them sinh vien vao dau danh sach thanh cong";
                break;
            case 2:
                tempNode = CreateNode();
                chencuoi(ds, tempNode);
                cout << "Them sinh vien vao cuoi danh sach thanh cong";
                break;
            case 3:
                cout << "Danh sach sinh vien" << endl;
                output(ds);
                break;
            case 4:{
                char ten[30];
                cout << "Nhap ten sinh vien can xoa : ";
                cin.ignore();
                cin.getline(ten, 30);

                SinhVien *found = SearchByName(ds, ten);

                if(Remove(ds, found)){
                    cout << "\nXoa thanh cong" << endl;
                }else{
                    cout << "\nKhong tim thay sinh vien can xoa" << endl;
                }
                break;
            }
            case 0:
                cout << "Ket thuc." << endl;
                break;
            default:
                cout << "Lua chon cua ban khong hop le." << endl;
                break;
            }
    }while(chon != 0 );

    return 0;
}