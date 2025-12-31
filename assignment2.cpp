#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string word;
    string hawai;
    getline(cin >> ws, word);
    for (size_t i = 0; i < word.length(); i++)
    {
        if (word[i] == 'p' || word[i] == 'k' || word[i] == 'h' || word[i] == 'l' || word[i] == 'm' || word[i] == 'n' || word[i] == 'P' || word[i] == 'K' || word[i] == 'H' || word[i] == 'L' || word[i] == 'M' || word[i] == 'N')
        {
            hawai += tolower(word[i]);
            continue;
        }

        if (word[i] == 'w' || word[i] == 'W')
        {
            if ((i > 0) && (word[i - 1] == 'i' || word[i - 1] == 'e' || word[i - 1] == 'I' || word[i - 1] == 'E'))
            {
                hawai += 'v';
                continue;
            }
            else
            {
                hawai += 'w';
                continue;
            }
        }

        else if (word[i] == 'A' || word[i] == 'a') // A
        {
            if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'i' || tolower(word[i + 1]) == 'e'))
            {
                hawai += "eye";
                i++;
            }
            else if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'o' || tolower(word[i + 1]) == 'u'))
            {
                hawai += "ow";
                i++;
            }
            else
            {
                hawai += "ah";
            }
        }

        else if (word[i] == 'e' || word[i] == 'E') // E
        {
            if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'i'))
            {
                hawai += "ay";
                i++;
            }
            else if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'u'))
            {
                hawai += "eh-oo";
                i++;
            }
            else
            {
                hawai += "eh";
            }
        }

        else if (word[i] == 'i' || word[i] == 'I') // I
        {
            if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'u'))
            {
                hawai += "ew";
                i++;
            }

            else
            {
                hawai += "ee";
            }
        }

        else if (word[i] == 'o' || word[i] == 'O') // O
        {
            if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'i'))
            {
                hawai += "oy";
                i++;
            }

            else if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'u'))
            {
                hawai += "ow";
                i++;
            }
            else
            {
                hawai += "oh";
            }
        }

        else if (word[i] == 'u' || word[i] == 'U') // U
        {
            if ((i + 1 < word.length()) && (tolower(word[i + 1]) == 'i'))
            {
                hawai += "ooey";
                i++;
            }

            else
            {
                hawai += "oo";
            }
        }

        else if (word[i] == '\'')
        {
            hawai += "'";
            continue;
        }

        else if (word[i] == ' ')
        {
            hawai += " ";
            continue;
        }

        else
        {
            cout << word << " contains invalid characters.";
            return 0;
        }

        if ((i + 1 < word.length()) && (word[i + 1] == '\'' || word[i + 1] == ' '))
        {
            continue;
        }

        if (i >= (word.length() - 1))
            break;

        hawai += "-";
    }
    cout << hawai;

    return 0;
}
