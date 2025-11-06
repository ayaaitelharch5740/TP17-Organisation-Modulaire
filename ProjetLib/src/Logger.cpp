#include "Logger.h"

Logger Logger::instance; // définition du singleton

void Logger::log(const std::string& message) {
    std::cout << "[LOG] " << message << std::endl;
}