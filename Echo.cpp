#include "Echo.h"
Echo::Echo(string arg, string opt) {
	str = arg;
	option = opt;
}
void Echo::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	out << str;
}