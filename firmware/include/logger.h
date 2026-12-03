#pragma once

#include <string>

namespace Logger {
    void info(const std::string& message);
    void warning(const std::string& message);
    void error(const std::string& message);
    void success(const std::string& message);
}