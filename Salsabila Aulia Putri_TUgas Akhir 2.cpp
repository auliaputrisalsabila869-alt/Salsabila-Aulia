#include <iostream>
using namespace std;

void tukar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n;  
    int arr[1005];  

    cout << "Masukkan jumlah barang yang ingin dibeli: ";
    cin >> n;
    cout << "Masukkan harga masing-masing barang:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Harga barang ke-" << (i + 1) << ": ";
        cin >> arr[i];
    }
    for (int i = 0; i < n - 1; i++) {
        int pos = i; 
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[pos]) { 
                pos = j;  
            }
        }
        if (pos != i) {  
            tukar(&arr[i], &arr[pos]);
        }
    }
    cout << "\nDaftar harga barang setelah diurutkan (dari termurah ke termahal):" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Barang " << (i + 1) << ": Rp " << arr[i]  << endl;
    }
    return 0;
}