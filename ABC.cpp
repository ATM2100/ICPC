#include <iostream>
#include <string>

using namespace std;

int main() {
    int min = 0;
    string line = "";

    //counts of A B C
    int a = 0, b = 0, c = 0;

    getline(cin, line);

    int length = line.length();
    for(int i = 0; i < length; ++i)
    {
        if(line[i] == 'A')
        {
            ++a;
        }
        else if(line[i] == 'B')
        {
            ++b;
        }
        else
        {
            ++c;
        }
        
        //in this case we can find a subset in the current "min" subsets
        if(a >= 1 && b >= 1 && c >= 1)
        {
            --a;
            --b;
            --c;
        }
        else if ((a > b && a > c && a > min) || (b > a && b > c && b > min) || (c > b && c > a && c > min)) //we have not found a subset that works so we add one
        {
            min++;
        }

    }  

    cout << min << "\n";

    return 0;
}