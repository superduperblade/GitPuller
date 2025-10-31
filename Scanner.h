#include <string>
#include <iostream>
#include <vector>
#include "FIleHandler.h"
#include <cstdlib>

#ifndef SCANNER_H
#define SCANNER_H

class Scanner
{
public:
    Scanner(std::string workingDir);
    void scan();
    void executePull(std::string targetDir);
    std::string workingDir;
};

#endif // SCANNER_H
