#include <iostream>
using namespace std;
int findSmallest(int *arr, int n) {
    int smallest = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) < smallest) {
            smallest = *(arr + i);
        }
    }
    return smallest;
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
    int smallest = findSmallest(arr, n);
    cout << "The smallest element is: " << smallest << endl;
    delete[] arr;
    return 0;
}