#include <iostream>
using namespace std;
void CountPositiveNegative(int *arr, int n)
{
    int positiveCount = 0;
    int negativeCount = 0;

    for(int i = 0; i < n; i++)
    {
        if(*(arr + i) > 0)
            positiveCount++;
        else if(*(arr + i) < 0)
            negativeCount++;
    } 

    cout << "Positive numbers count: " << positiveCount << endl;
    cout << "Negative numbers count: " << negativeCount << endl;
     cout << "zero numbers count: " << n - positiveCount - negativeCount << endl;
    
}
int main(){
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> *(arr + i);

    CountPositiveNegative(arr, n);

    return 0;
}
