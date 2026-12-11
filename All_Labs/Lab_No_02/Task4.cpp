
#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {40, 10, 50, 20, 30};
    int n = 5;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    // O(1) - Accessing an array element
    cout << "\n\nO(1) Complexity:" << endl;
    cout << "Element at index 2: " << arr[2] << endl;

    // O(n) - Linear Search
    cout << "\nO(n) Complexity:" << endl;

    int key = 50;
    bool found = false;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            cout << "Element found at index: " << i << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Element not found." << endl;
    }

    // O(n^2) - Bubble Sort
    cout << "\nO(n^2) Complexity:" << endl;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
