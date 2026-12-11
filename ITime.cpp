#include "Time.h"
void ITime::execute(ostream& out) {
	int a = get_time1();
	int b = get_time2();
	int c = get_time3();
	char x = set_char();
	out << a << x << b << x << c;
};