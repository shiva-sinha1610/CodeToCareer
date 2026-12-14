#include <iostream>
using namespace std;
int *returnPointer(int *arr, int n)
{
    int *maximum = arr;
    for(int i = 0; i < n; i++)
    {
        if(*(arr + i) > *maximum)
            maximum = (arr + i);
    }
    return maximum; 
}
int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> *(arr + i);

    int *maxPtr = returnPointer(arr, n);
    cout << "Maximum element is: " << *maxPtr << endl;

    return 0;
}
