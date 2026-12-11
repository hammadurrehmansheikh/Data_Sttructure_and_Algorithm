
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string> products = {"Laptop", "Mouse", "Keyboard"};

    int choice;
    string name;
    int position;

    do
    {
        cout << "\n1. Display Products";
        cout << "\n2. Insert Product";
        cout << "\n3. Delete Product";
        cout << "\n4. Search Product";
        cout << "\n5. Update Product";
        cout << "\n6. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nCurrent Inventory:\n";

            for (int i = 0; i < products.size(); i++)
            {
                cout << i + 1 << ". " << products[i] << endl;
            }
            break;

        case 2:
            cout << "Enter product name: ";
            cin >> name;

            products.push_back(name);

            cout << "Product added successfully.\n";
            break;

        case 3:
            cout << "Enter product position to delete: ";
            cin >> position;

            if (position >= 1 && position <= products.size())
            {
                products.erase(products.begin() + position - 1);
                cout << "Product deleted successfully.\n";
            }
            else
            {
                cout << "Invalid position.\n";
            }
            break;

        case 4:
            cout << "Enter product name to search: ";
            cin >> name;

            {
                bool found = false;

                for (int i = 0; i < products.size(); i++)
                {
                    if (products[i] == name)
                    {
                        cout << "Product found at position " << i + 1 << endl;
                        found = true;
                        break;
                    }
                }

                if (!found)
                {
                    cout << "Product not found.\n";
                }
            }
            break;

        case 5:
            cout << "Enter product position to update: ";
            cin >> position;

            if (position >= 1 && position <= products.size())
            {
                cout << "Enter new product name: ";
                cin >> name;

                products[position - 1] = name;

                cout << "Product updated successfully.\n";
            }
            else
            {
                cout << "Invalid position.\n";
            }
            break;

        case 6:
            cout << "Program ended.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}
