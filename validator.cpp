#include "validator.h"
#include <cctype>
bool isPasswordValid(const std::string& password) {
    if (password.length() < 20) return false;
    bool hasDigit = false;
    for (char ch : password) {
        if (isdigit(static_cast<unsigned char>(ch))) {
            hasDigit = true;
            break;
        }
    }
    return hasDigit;
}