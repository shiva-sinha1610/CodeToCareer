#include <iostream>
using namespace std;
int removeNumber(int*arr,int n,int remove)
{
    int k=0;
    for(int i=0;i<n;i++)
    { 
        if(*(arr+i)!=remove)
        {
            *(arr+k)=*(arr+i);
            k++;
        }
    }
    return k;
}
int main()
{
    int n,remove;
    cout<<"enter the number of element:";
    cin>>n;
    int *arr=new int[n];
    cout<<"enter the element :";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter the value to remove:";
    cin>>remove;
    int new_size=removeNumber(arr,n,remove); //new_size = k , function returns new size i.e. k
    cout<<"array after removing the specified number:"<<endl;
    for(int i=0;i<new_size;i++)
    {
        cout<<arr[i]<<" ";
    }
    delete[] arr;
}
