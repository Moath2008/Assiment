#include <iostream>
using namespace std;

// returns a new string with the first 'count' characters of target
// returns nullptr if count is out of range
char* left(const char* target, const int count)
{
    // find the length of the string
    int length = 0;
    while (target[length] != '\0')
    {
        length++;
    }

    if (count < 0 || count > length)
    {
        return nullptr;
    }

    char* result = new char[count + 1];
    for (int i = 0; i < count; i++)
    {
        result[i] = target[i];
    }
    result[count] = '\0';

    return result;
}

// de-allocates the memory pointed by p
void Destructor(char* p)
{
    delete[] p;
}

int main()
{
    char text[30];
    int count;

    cout << "Enter a string: ";
    cin.getline(text, 30);

    // if the string was longer than 29 characters, reset cin and skip the rest
    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << "Enter count: ";
    cin >> count;

    char* sub = left(text, count);

    if (sub == nullptr)
    {
        cout << "Error: count is out of range!" << endl;
    }
    else
    {
        cout << "Left substring: " << sub << endl;
        Destructor(sub);
        sub = nullptr;
    }

    return 0;
}
