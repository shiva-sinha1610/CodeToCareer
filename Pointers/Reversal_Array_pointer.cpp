#include <iostream>
using namespace std;
void reversalArray(int *arr, int n) {
    for (int i = 0; i < n/2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - i-1);
        *(arr + n - i-1) = temp;
    }
}
int main() {
    int n;
    cout<<"Enter the number of element:";
    cin >> n;
    int *arr = new int[n];
cout<<"enter the element :";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Original array: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
 reversalArray(arr, n);
    cout << "\nReversed array: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
    delete[] arr;
    return 0;
}

