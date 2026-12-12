#include <iostream>
using namespace std;

void updateArray(int *arr, int n, int k)
{
    for(int i = 0; i < n; i++)
    {
        *(arr + i) = *(arr + i) + k;
    }
}


int calculateSum(int *arr, int n)
{
    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        sum = sum + *(arr + i);
    }

    return sum;
}

int main()
{
    int n, k;

    cout << "Enter array size: ";
    cin >> n;

    if(n <= 0)
    {
        cout << "Invalid array size!";
        return 0;
    }

    int *arr = new int[n];

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> *(arr + i);
    }

    cout << "Enter value of k: ";
    cin >> k;

    // Update array
    updateArray(arr, n, k);

    cout << "\nModified array: ";

    for(int i = 0; i < n; i++)
    {
        cout << *(arr + i) << " ";
    }

    // Calculate sum
    int result = calculateSum(arr, n);

    cout << "\nSum of modified array: " << result;


    delete[] arr;

    return 0;
}