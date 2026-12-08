#include <iostream>
using namespace std;
int findLargest(int *arr, int n) {
    int largest = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > largest) {
            largest = *(arr + i);
        }
    }
    return largest;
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
    int largest = findLargest(arr, n);
    cout << "The largest element is: " << largest << endl;
    delete[] arr;
    return 0;
}

// "Day 04: Find Largest Element Using Pointers"
