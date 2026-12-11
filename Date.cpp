#include "Date.h"
Date::Date(string opt) {
}
int Date::get_time1(){
	return local_time->tm_mday;
}
int Date:: get_time2() {
	return local_time->tm_mon + 1;
}
int Date::get_time3()  {
	return local_time->tm_year + 1900;
}
char Date::set_char() {
	return '/';
}
void Date::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	ITime::execute(out);
}