#ifndef ATMSYSTEM_H
#define ATMSYSTEM_H

#include <string>

namespace ATM 
{
    // Global variables
    extern long totalCash;
    extern int count500;
    extern int count200;
    extern int count100;

    // Function declarations
    void Status();
    void Withdrawal();
    bool LoginCheck(std::string inputUser, std::string inputPass, std::string &activeType);
}

#endif
