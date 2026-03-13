#include "../include/Logger.h"
#include <fstream>
#include <ctime>

void Logger::log(const std::string& message)
{
    std::ofstream file("data/system_log.txt", std::ios::app);

    time_t now = time(0);
    char* dt = ctime(&now);

    file << "[" << dt << "] " << message << std::endl;

    file.close();
}