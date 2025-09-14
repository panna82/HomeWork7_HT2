#include <iostream>
#include <string>
#include "Exception.h"


exception_error::exception_error(const std::string& message) : message{ message }
    {};
    const char* what() const noexcept override
    {
        return message.c_str();     // получаем из std::string строку const char*
    }

