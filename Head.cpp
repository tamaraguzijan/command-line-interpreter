#include "Head.h"
Head::Head(string arg, string opt) :argument(arg), option(opt), count(1) {}

void Head::parse_count() {
	int len = option.size();
	try {
		count = stoi(option.substr(2, len - 1));
	}
	catch (...) {
		throw SemError_1();
	}
}
void Head::execute(ostream& out) {
	parse_count();
	if (count > 99999) throw SemError_1();
	stringstream ss(argument);
	string buffer;
	for (int i = 0; i < count;i++) {
		getline(ss, buffer, '\n');
		out << buffer;
		if (i < count - 1) out << endl;
	}
}