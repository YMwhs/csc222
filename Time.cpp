#include "Time.h"
#include <sstream>
#include <iomanip>

Time::Time(){
    total_seconds = 0;
}

Time::Time(int seconds){
    total_seconds = seconds;
}

std:: string Time::to_string() const{
    int hours = total_seconds / 3600;
    int minutes = (total_seconds % 3600) / 60;
    int seconds = total_seconds % 60;

    std::ostringstream output;

    output << hours << ":" << std::setfill('0') << std::setw(2) << minutes << ":" << std::setw(2) << seconds;

    return output.str();
}
