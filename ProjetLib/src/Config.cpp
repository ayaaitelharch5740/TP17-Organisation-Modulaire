#include "Config.h"

Config::Config(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Impossible d'ouvrir le fichier : " << filename << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::istringstream iss(line);
        std::string key, value;
        if (std::getline(iss, key, '=') && std::getline(iss, value))
            data[key] = value;
    }
}

std::string Config::get(const std::string& key) const {
    auto it = data.find(key);
    return (it != data.end()) ? it->second : "Clé non trouvée";
}
