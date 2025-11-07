#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter array size: ";
    cin >> size;

    // Dynamic allocation
    int *arr = new int[size];

    cout << "Enter " << size << " numbers: ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i]; // using pointer like normal array
    }

    cout << "You entered: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    // Free memory
    delete[] arr;

    return 0;
}
