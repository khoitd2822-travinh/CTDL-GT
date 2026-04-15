#include<iostream>
using namespace std;

int b[100], c[100];

void Distribute(int a[], int N, int &nb, int &nc, int k)
{   
    int i, pa, pb, pc;
    pa = pb = pc = 0;  // pa , pb, pc là vị trí bắt đầu của mảng a, b, c 
    while (pa < N)
    {
        for (i=0; pa<N && i<k; i++, pa++, pb++)             
            b[pb] = a[pa];   // tách từ mảng a sang b 
        for (i=0; pa<N && i<k; i++, pa++, pc++)             
            c[pc] = a[pa];   // tách từ mảng a sang c
    }
    nb = pb; nc = pc; // do đi từ đầu đến cuối là pb và pc nhưng 2 biến này là biến tạm nên cần bàn giao lại
}

void Merge(int a[], int nb, int nc, int k)
{   
    int p, pb, pc, ib, ic, kb, kc;  

    // pb, pc chỉ số bắt đầu mảng b và c, làm mốc 
    // ib, ic vị trí từng phần tử trong mảng b và c
    // kb, kc : số lượng phần tử hiện tại.
    p = pb = pc = ib = ic = 0;
    
    while(nb > 0 && nc > 0) {  
        kb = (k < nb) ? k : nb; 
        kc = (k < nc) ? k : nc; 

        if(b[pb + ib] <= c[pc + ic]) {    
            a[p++] = b[pb + ib]; 
            ib++;
            if(ib == kb) {   
                for(; ic < kc; ic++) a[p++] = c[pc + ic];
                pb += kb; pc += kc; ib = 0; ic = 0; nb -= kb; nc -= kc;
            }
        }
        else {  
            a[p++] = c[pc + ic]; 
            ic++;
            if(ic == kc) {    
                for(; ib < kb; ib++) a[p++] = b[pb + ib];
                pb += kb; pc += kc; ib = 0; ic = 0; nb -= kb; nc -= kc;
            }
        }
    }
    
    while (nb > 0) { a[p++] = b[pb++]; nb--; }
    while (nc > 0) { a[p++] = c[pc++]; nc--; }
}

void MergeSort(int a[], int N)
{   
    int k, nb, nc;
    for (k = 1; k < N; k *= 2) 
    {
        Distribute(a, N, nb, nc, k);
        Merge(a, nb, nc, k);
    }
}

int main(){
    int a[] = {12, 2, 8, 5, 1, 6, 4, 15};
    int n = sizeof(a) / sizeof(a[0]);

    MergeSort(a, n);

    cout << "Ket qua Merge Sort: ";
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}