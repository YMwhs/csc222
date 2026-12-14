#ifndef TIME_H
#define TIME_H
#include <string>
#include "Time.cpp"

class Time{
    private:
        int total_seconds;

    public:
        Time();
        Time(int seconds);
        std::string to_string() const;
};

#endif
