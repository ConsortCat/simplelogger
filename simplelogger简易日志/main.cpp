#include "logger.h"

int main()
{
    Logger logger("log.txt");

    logger.Log(INFO, "Server start success");
    logger.Log(WARN, "CPU usage is high");
    logger.Log(ERROR, "Connect database failed");

    return 0;
}