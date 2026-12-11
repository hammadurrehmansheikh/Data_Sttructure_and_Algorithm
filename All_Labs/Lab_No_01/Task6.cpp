
#include <iostream>
using namespace std;

void updateValue(int &x)
{
    if (x % 2 == 0)
    {
        x = x * 3;
    }
    else
    {
        x = x + 7;
    }
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    updateValue(num);

    cout << "Updated value: " << num << endl;

    return 0;
}
