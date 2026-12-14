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
    
}
