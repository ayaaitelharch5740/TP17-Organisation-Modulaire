#ifndef CONFIG_H
#define CONFIG_H

#include <string>
#include <map>
#include <fstream>
#include <sstream>
#include <iostream>

class Config {
private:
    std::map<std::string, std::string> data;

public:
    Config(const std::string& filename);
    std::string get(const std::string& key) const;
};

#endif
