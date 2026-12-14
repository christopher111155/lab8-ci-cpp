#include <iostream>
#include <cassert>
#include "validator.h"

using namespace std;

int main() {
    assert(isPasswordValid("Secret1") == true);   // валидный пароль
    assert(isPasswordValid("abc1") == false);     // слишком короткий
    assert(isPasswordValid("Abcdefg") == false);  // нет цифр
    assert(isPasswordValid("secret1") == false);  // нет заглавной буквы
    assert(isPasswordValid("MYPASS99") == true);  // валидный: заглавные + цифры
    cout << "All CI tests passed successfully!" << endl;
    return 0;
}