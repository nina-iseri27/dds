#include <iostream>
#include <fstream>

char myPBN[3][80];

int main()
{
    std::fstream f;
    f.open("example.pbn", std::ios::in);
    for (int i = 0; i < 3 && f.getline(myPBN[i], 80); i++)
    {
        // a[i] now contains one line (without '\n')
        std::cout << "Line " << i << ": " << myPBN[i] << std::endl;
    }
    return 0;
}