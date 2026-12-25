#include <iostream>
using namespace std;

int main()
{
    cout << "short:                " << sizeof(short) << " bytes\n";
    cout << "short int:            " << sizeof(short int) << " bytes\n";
    cout << "signed short:         " << sizeof(signed short) << " bytes\n";
    cout << "unsigned short:       " << sizeof(unsigned short) << " bytes\n";

    cout << "\n";

    cout << "int:                  " << sizeof(int) << " bytes\n";
    cout << "signed int:           " << sizeof(signed int) << " bytes\n";
    cout << "unsigned int:         " << sizeof(unsigned int) << " bytes\n";
    cout << "unsigned:             " << sizeof(unsigned) << " bytes\n";

    cout << "\n";

    cout << "long:                 " << sizeof(long) << " bytes\n";
    cout << "long int:             " << sizeof(long int) << " bytes\n";
    cout << "signed long:          " << sizeof(signed long) << " bytes\n";
    cout << "unsigned long:        " << sizeof(unsigned long) << " bytes\n";

    cout << "\n";

    cout << "long long:            " << sizeof(long long) << " bytes\n";
    cout << "long long int:        " << sizeof(long long int) << " bytes\n";
    cout << "unsigned long long:   " << sizeof(unsigned long long) << " bytes\n";

    cout << "\n";

    cout << "float:                " << sizeof(float) << " bytes\n";
    cout << "double:               " << sizeof(double) << " bytes\n";
    cout << "long double:          " << sizeof(long double) << " bytes\n";

    cout << "\n";

    cout << "char:                 " << sizeof(char) << " bytes\n";
    cout << "signed char:          " << sizeof(signed char) << " bytes\n";
    cout << "unsigned char:        " << sizeof(unsigned char) << " bytes\n";

    return 0;
}