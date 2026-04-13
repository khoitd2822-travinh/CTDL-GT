// Shell Sort 

#include<iostream>
using namespace std;

void ShellSort(int a[], int h[], int n, int k){
    int i, j, step, len, x;

    for(step = 0;step<k;step++){
        len = h[step];
        for(i = len;i<n;i++){
            x = a[i];
            j = i - len;
            while((x<a[j]) && (j>=0)){
                a[j+len] = a[j];
                j = j - len;
            }
            a[j+len] = x;
        }
    }
}

int main(){
    int a[] = {12, 2, 8, 5, 1, 6, 4, 15};
    int n = sizeof(a) / sizeof(a[0]); 

    int h[] = {4, 2, 1}; 
    int k = 3;

    cout << "Mang ban dau: ";
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    ShellSort(a, h, n, k);

    cout << "Mang sau khi Shell Sort: ";
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    return 0;
}