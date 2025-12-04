#include "secretEntrance.h"
#include <iostream>
int main(int argc, char** argv)
{
    const std::string inputPath = argv[1];
    unsigned int password = calculatePassword(inputPath);
    std::cout << "The password is: " << password << std::endl;

    return 0;
}