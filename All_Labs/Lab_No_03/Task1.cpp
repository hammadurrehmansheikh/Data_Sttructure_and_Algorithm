
#include <iostream>
#include <array>
#include <cstdlib>
#include <ctime>
using namespace std;

void even_odd_average(array<int, 500> arr)
{
    int evenSum = 0, oddSum = 0;
    int evenCount = 0, oddCount = 0;

    for (int i = 0; i < 500; i++)
    {
        if (arr[i] % 2 == 0)
        {
            evenSum += arr[i];
            evenCount++;
        }
        else
        {
            oddSum += arr[i];
            oddCount++;
        }
    }

    if (evenCount > 0)
        cout << "Even Average: " << (double)evenSum / evenCount << endl;

    if (oddCount > 0)
        cout << "Odd Average: " << (double)oddSum / oddCount << endl;
}

int main()
{
    array<int, 500> numbers;

    srand(time(0));

    for (int i = 0; i < 500; i++)
    {
        numbers[i] = rand() % 100 + 1;
    }

    cout << "Total Numbers: 500" << endl;

    even_odd_average(numbers);

    return 0;
}
