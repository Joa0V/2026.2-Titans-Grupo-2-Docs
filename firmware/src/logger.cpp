#include "logger.h"
#include <iostream>

namespace Logger {

    void info(const std::string& message) {
        std::cout << "[INFO] " << message << '\n';
    }

    void warning(const std::string& message) {
        std::cout << "[WARN] " << message << '\n';
    }

    void error(const std::string& message) {
        std::cerr << "[ERROR] " << message << '\n';
    }

    void success(const std::string& message) {
        std::cout << "[OK] " << message << '\n';
    }
}