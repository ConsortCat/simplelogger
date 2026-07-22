#include "logger.h"
#include <chrono>
#include <ctime>

Logger::Logger(const std::string& filename)
{
    outFile.open(filename, std::ios::app);
}

Logger::~Logger()
{
    if (outFile.is_open())
    {
        outFile.close();
    }
}

std::string Logger::GetNowTime()
{
    auto now = std::chrono::system_clock::now();
    std::time_t t = std::chrono::system_clock::to_time_t(now);
    return std::ctime(&t);
}

std::string Logger::LevelToString(LogLevel level)
{
    switch (level)
    {
    case INFO:
        return "INFO";
    case WARN:
        return "WARN";
    case ERROR:
        return "ERROR";
    default:
        return "UNKNOWN";
    }
}

void Logger::Log(LogLevel level, const std::string& msg)
{
    std::string timeStr = GetNowTime();
    std::string levelStr = LevelToString(level);

    std::string content = "[" + timeStr + "][" + levelStr + "] " + msg;

    std::cout << content;
    if (outFile.is_open())
    {
        outFile << content;
    }
}