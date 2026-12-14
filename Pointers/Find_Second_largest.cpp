#include <iostream>
using namespace std;
#include <climits>
int findSecondLargest(int *arr, int n) {
    int largest = INT_MIN; 
    int secondLargest = INT_MIN; 
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) > largest) {
            secondLargest = largest; 
            largest = *(arr + i);
        } 
        if (*(arr + i) > secondLargest && *(arr + i) < largest) {
            secondLargest = *(arr + i);
            found = true;
        }
    }
   
    return secondLargest;
}  

int main() {
    int n;
    cout<<"Enter the number of element:";
    cin >> n;
bool found = false;
    int *arr = new int[n];
cout<<"enter the element :";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int secondLargest = findSecondLargest(arr, n);
     if (!found) {
        cout << "No second largest element found." << endl; 
    }
    else {
        cout << "The second largest element is: " << secondLargest << endl;
    }
    delete[] arr;
    return 0;
}


