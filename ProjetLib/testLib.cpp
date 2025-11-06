#include "Logger.h"
#include "Config.h"
#include <iostream>

int main() {
    Logger::getInstance().log("Test du logger !");
    
    Config cfg("config.txt"); // fichier simple avec des clés
    std::cout << "Clé username : " << cfg.get("username") << std::endl;

    return 0;
}
