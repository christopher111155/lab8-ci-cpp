#include <iostream>
#include <cassert>
#include "validator.h"
using namespace std;
int main() {
    assert(isPasswordValid("secret1") == true);   // валидный пароль
    assert(isPasswordValid("abc1") == false);     // слишком короткий
    assert(isPasswordValid("abcdefg") == false);  // нет цифр
    cout << "All CI tests passed successfully!" << endl;
    return 0;
}