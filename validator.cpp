#include "validator.h"
#include <cctype>

bool isPasswordValid(const std::string& password) {
    if (password.length() < 6) return false;
    bool hasDigit = false;
    bool hasUpper = false;
    for (char ch : password) {
        if (isdigit(static_cast<unsigned char>(ch))) {
            hasDigit = true;
        }
        if (isupper(static_cast<unsigned char>(ch))) {
            hasUpper = true;
        }
    }
    return hasDigit && hasUpper;
}