#include <iostream>
using namespace std;
void countFrequency(int *arr, int n)
{
    for(int i = 0; i < n; i++)
    { 
        bool alreadyCounted = false;

        for(int j = 0; j < i; j++)
        {
            if(*(arr + i) == *(arr + j))
            {
                alreadyCounted = true;
                break;
            }
        }

        if(!alreadyCounted)
        {
            int count = 0;

            for(int j = 0; j < n; j++)
            {
                if(*(arr + i) == *(arr + j))
                    count++;
            }

            cout << *(arr + i) << " occurs "
                 << count << " times" << endl;
        }
    }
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

    countFrequency(arr, n);

    return 0;
}
