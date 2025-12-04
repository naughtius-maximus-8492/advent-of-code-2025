#pragma once
#include <algorithm>
#include <string>
#include <fstream>
#include <tbb/tbb.h>

inline unsigned int calculatePassword(const std::string &path)
{
    std::ifstream inputFile(path);

    /* vars used in while loop */

    // variable to hold selected line
    std::string rotation;

    // numbers tracked for safe position and password (times reached 0)
    int trackedNumber = 50;
    unsigned int password = 0;

    while (getline(inputFile, rotation))
    {
        // left for negative, right for positive
        // not sure if there's a null char but space seems to get lopped off in stoi for Right direction values
        std::replace(rotation.begin(), rotation.end(), 'R', ' ');
        std::replace(rotation.begin(), rotation.end(), 'L', '-');

        // Offset safe position
        trackedNumber += std::stoi(rotation);

        // Increment password if multiple of 100 as this would sit on 0
        if (trackedNumber % 100 == 0)
        {
            password++;
        }
    }

    inputFile.close();

    return password;

}
