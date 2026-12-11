
#include <iostream>
#include <fstream>
#include <vector>
#include <cctype>
using namespace std;

void CountLetters(string filename)
{
    ifstream file(filename);

    if (!file)
    {
        cout << "File not found!";
        return;
    }

    vector<int> count(26, 0);
    char ch;

    while (file.get(ch))
    {
        if (isalpha(ch))
        {
            ch = tolower(ch);
            count[ch - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++)
    {
        cout << char('a' + i) << ": " << count[i] << endl;
    }

    file.close();
}

int main()
{
    CountLetters("data.txt");

    return 0;
}
