#include <iostream>
using namespace std;
    void updateArray(int *arr, int n, int index, int newValue)
    {
        if (index >= 0 && index < n) {
            *(arr+index) = newValue;
            cout<< "Updated array: ";
            for (int i = 0; i < n; i++) {
                cout << *(arr + i) << " ";
            }
        } else {
            cout << "Index out of bounds!" << endl;
        }
    }
    int main() {
         int n, index, newValue;
    cout<<"Enter the number of element:";
    cin >> n;
      int *arr = new int[n];
    cout<<"enter the element :";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout<<"Enter the index to update:";
    cin >> index;
    cout<<"Enter the new value:";
    cin >> newValue;
        updateArray(arr, n, index, newValue); 
        delete[] arr;
return 0;
}
//"Day 02: Update Array Using Pointer Function"