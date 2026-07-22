#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
#include <fstream>
#include <string>

enum LogLevel
{
    INFO,
    WARN,
    ERROR
};

class Logger
{
public:
    Logger(const std::string& filename);
    ~Logger();

    void Log(LogLevel level, const std::string& msg);

private:
    std::string GetNowTime();
    std::string LevelToString(LogLevel level);

    std::ofstream outFile;
};

#endif