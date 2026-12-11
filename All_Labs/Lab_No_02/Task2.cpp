
#include <iostream>
#include <string>
using namespace std;

template <class T>
class Storage
{
    T data[5];
    int count;

public:
    Storage()
    {
        count = 0;
    }

    void insert(T value)
    {
        if (count < 5)
        {
            data[count] = value;
            count++;
        }
        else
        {
            cout << "Storage is full!" << endl;
        }
    }

    void deleteValue()
    {
        if (count > 0)
        {
            count--;
            cout << "Item deleted." << endl;
        }
        else
        {
            cout << "Storage is empty!" << endl;
        }
    }

    void display()
    {
        if (count == 0)
        {
            cout << "Storage is empty!" << endl;
        }
        else
        {
            for (int i = 0; i < count; i++)
            {
                cout << data[i] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    Storage<int> numbers;
    Storage<string> names;

    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(30);

    cout << "Integer Storage: ";
    numbers.display();

    numbers.deleteValue();

    cout << "After deletion: ";
    numbers.display();

    names.insert("Ali");
    names.insert("Ahmed");
    names.insert("Hammad");

    cout << "\nString Storage: ";
    names.display();

    names.deleteValue();

    cout << "After deletion: ";
    names.display();

    return 0;
}
