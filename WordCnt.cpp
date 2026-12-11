#include "WordCnt.h"
WordCnt::WordCnt(string arg, string option) {
	str = arg;
	opt = option;
}
void WordCnt::execute(ostream& out) {
	int length = 0;
	stringstream ss(str);
	string buffer;
	char c;
	if (opt == "-w") {
		while (ss >> buffer) length++;
	}
	else if (opt == "-c") {
		while (ss) {
			ss.get(c);
			length++;
		}
		length--;
	}
	else throw SemError_1();
	out << length;
}