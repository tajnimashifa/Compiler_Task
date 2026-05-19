#include <iostream>
#include <string>
using namespace std;

bool checkDFA(string str)
{
    int state = 0;

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        if (state == 0)
        {
            if (ch == 'a')
            {
                state = 0;
            }
            else if (ch == 'b')
            {
                state = 0;
            }
            else
            {
                state = 1;
            }
        }
        else if (state == 1)
        {
            state = 1;
        }
    }

    if (state == 0)
        return true;
    else
        return false;
}

int main()
{
    string test[5] = {"a","abbb","baba","aaabb","abc"};

    for (int i = 0; i < 5; i++)
    {
        cout << "Input String: " << test[i] << endl;

        if (checkDFA(test[i]))
        {
            cout << "Result: Accepted" << endl;
        }
        else
        {
            cout << "Result: Rejected" << endl;
        }
    }

    return 0;
}
