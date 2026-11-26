#include <iostream>
using namespace std;

int main()
{
    ifstream file("text.txt");
    string line;
    int lines = 0;
    int words = 0;

    while (getline(file, line))
    {
        lines++;

        for (int i = 0; i < line.length(); i++)
        {
            if (line[i] != ' ' && (i == 0 || line[i - 1] == ' '))
            {
                words++;
            }
        }
    }
    file.close();

    cout << "Lines: " << lines << endl;
    cout << "Words: " << words << endl;

    return 0;
}
