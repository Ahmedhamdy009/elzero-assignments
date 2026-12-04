#include <iostream>
#include <string>
using namespace std;

string swapping(string word)
{
    for (int i = 0; i < word.length(); i++)
    {
        if (word[i] != 'H' && word[i] != 'h')
        {
            if (word[i] >= 'A' && word[i] <= 'Z')
                word[i] += 32;
            else if (word[i] >= 'a' && word[i] <= 'z')
                word[i] -= 32;
        }
    }

    return word;
}

int main()
{
    cout << swapping("hero Of THe PROgramming");
    return 0;
}