#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <iostream>

class Logger {
private:
    Logger() = default; // constructeur privé (singleton)
    static Logger instance;

public:
    static Logger& getInstance() {
        return instance;
    }

    void log(const std::string& message);
};

#endif
