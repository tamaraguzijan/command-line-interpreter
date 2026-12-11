#include "Time.h"
Time::Time(string opt) {
	option = opt;
}
int Time::get_time1(){
	return local_time->tm_hour;
}
int Time::get_time2(){
	return local_time->tm_min;
}
int Time::get_time3(){
	return local_time->tm_sec;
}
char Time::set_char(){
	return ':';
}
void Time::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	ITime::execute(out);
}