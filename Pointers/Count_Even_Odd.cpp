#include <iostream>
using namespace std;
void CountEvenOdd(int *arr, int n)
{
    int evenCount = 0;
    int oddCount = 0;

    for(int i = 0; i < n; i++) 
    {
        if(*(arr + i) % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    cout << "Even numbers count: " << evenCount << endl;
    cout << "Odd numbers count: " << oddCount << endl;
}
int main(){
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> *(arr + i);

    CountEvenOdd(arr, n);

    return 0;
}
