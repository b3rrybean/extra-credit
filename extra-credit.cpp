#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{

    ifstream inFile;
    int nLines = 0;
    int *numbers = 0;

    string tmp;
    cout << "Filename? ";
    getline(cin, tmp);
    inFile.open(tmp.c_str());

    if (!inFile.good())
    {
        cout << "Invalid filename" << endl;
        return (-1);
    }

    cout << "How many numbers to read from the "
         << "file ? ";
    cin >> nLines;
    numbers = new int[nLines];

    for (int i = 0; i < nLines; i++)
    {
        if (!(inFile >> numbers[i]))
        {
            cout << "File doesn't have enough numbers!" << endl;
            return (-1);
        }
    }

    cout << "Read " << nLines << " numbers from " << tmp << endl;

    int target;
    cout << "Which number should I look for? ";
    cin >> target;

    bool found = false;
    for (int i = 0; i < nLines; i++)
    {
        if (numbers[i] == target)
        {
            found = true;
            break;
        }
    }

    if (found)
    {
        cout << target << " is in the array." << endl;
    }
    else
    {
        cout << target << " is not in the array." << endl;
    }


    return 0;
}