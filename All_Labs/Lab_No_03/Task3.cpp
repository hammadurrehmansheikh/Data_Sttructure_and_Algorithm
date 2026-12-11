
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void filler(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        v[i] = rand() % 100 + 1;
    }
}

pair<int, int> findMax(vector<int> v)
{
    int maxValue = v[0];
    int maxIndex = 0;

    for (int i = 1; i < v.size(); i++)
    {
        if (v[i] > maxValue)
        {
            maxValue = v[i];
            maxIndex = i;
        }
    }

    return make_pair(maxValue, maxIndex);
}

void addIndex(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        v[i] = v[i] + i;
    }
}

int main()
{
    srand(time(0));

    vector<int> numbers(500);

    filler(numbers);

    cout << "First 10 Values:\n";

    for (int i = 0; i < 10; i++)
    {
        cout << numbers[i] << " ";
    }

    pair<int, int> result = findMax(numbers);

    cout << "\n\nMaximum Value: " << result.first;
    cout << "\nMaximum Index: " << result.second;

    addIndex(numbers);

    cout << "\n\nAfter Adding Index:\n";

    for (int i = 0; i < 10; i++)
    {
        cout << numbers[i] << " ";
    }

    return 0;
}
