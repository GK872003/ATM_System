#include "ATMSystem.h"
#include <fstream>
#include <string>

using namespace std;

namespace ATM {
    bool LoginCheck(string inputUser, string inputPass, string &activeType) {
        ifstream file("users.txt");
        string fileUser, filePass, fileType;
        bool found = false;

        while (file >> fileUser >> filePass >> fileType) {
            if (fileUser == inputUser && filePass == inputPass) {
                found = true;
                activeType = fileType;
                break;
            }
        }
        file.close();
        return found;
    }
}
