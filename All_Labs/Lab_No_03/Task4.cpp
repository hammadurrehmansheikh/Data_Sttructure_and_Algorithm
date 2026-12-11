
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void filler(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        v[i] = rand() % 50 + 1;
    }
}

pair<vector<int>, vector<int>> split_vector(vector<int> v)
{
    vector<int> v1, v2;

    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] % 2 == 0)
            v1.push_back(v[i]);
        else
            v2.push_back(v[i]);
    }

    return make_pair(v1, v2);
}

void removeDuplicates(vector<int> &v)
{
    vector<int> temp;

    for (int i = 0; i < v.size(); i++)
    {
        bool found = false;

        for (int j = 0; j < temp.size(); j++)
        {
            if (v[i] == temp[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
            temp.push_back(v[i]);
    }

    v = temp;
}

int sum(vector<int> v)
{
    int total = 0;

    for (int i = 0; i < v.size(); i++)
    {
        total += v[i];
    }

    return total;
}

int main()
{
    srand(time(0));

    int n;
    cout << "Enter vector size: ";
    cin >> n;

    vector<int> numbers(n);

    filler(numbers);

    cout << "\nOriginal Vector: ";
    for (int x : numbers)
        cout << x << " ";

    pair<vector<int>, vector<int>> result = split_vector(numbers);

    vector<int> v1 = result.first;
    vector<int> v2 = result.second;

    removeDuplicates(v1);
    removeDuplicates(v2);

    cout << "\n\nEven Vector (v1): ";
    for (int x : v1)
        cout << x << " ";

    cout << "\nOdd Vector (v2): ";
    for (int x : v2)
        cout << x << " ";

    cout << "\n\nSum of Even Vector: " << sum(v1);
    cout << "\nSum of Odd Vector: " << sum(v2);

    return 0;
}
