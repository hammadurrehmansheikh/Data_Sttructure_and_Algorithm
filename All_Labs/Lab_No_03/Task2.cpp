
#include <iostream>
#include <vector>
using namespace std;

template <class T>
void reverse_vector(vector<T> &v)
{
    int start = 0;
    int end = v.size() - 1;

    while (start < end)
    {
        T temp = v[start];
        v[start] = v[end];
        v[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    vector<int> numbers = {10, 20, 30, 40, 50};

    cout << "Original Vector: ";
    for (int i = 0; i < numbers.size(); i++)
    {
        cout << numbers[i] << " ";
    }

    reverse_vector(numbers);

    cout << "\nReversed Vector: ";
    for (int i = 0; i < numbers.size(); i++)
    {
        cout << numbers[i] << " ";
    }

    return 0;
}
