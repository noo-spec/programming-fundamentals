#include<iostream>
using namespace std;
int main() {
    int arr[5];
    cout << "Enter 5 integer elements:" <<endl;
    for (int i = 0; i < 5; ++i) {
    cout << "Element " << i + 1 << ": ";
    cin >> arr[i];
    }
    for (int i = 0; i < 4;i++) { 
        for (int j = 0; j < 4 - i;j++) { 
            if (arr[j] > arr[j + 1]) {
               int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
				}
       }
    }

    cout << "\nArray elements in ascending order:" << endl;
    for (int i = 0; i < 5;i++) {
    cout << arr[i] << " ";
    }
    cout<<endl;
     return 0;
}
