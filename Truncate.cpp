#include "Truncate.h"
Truncate::Truncate(string arg, string opt): argument(arg), option (opt) {
}

void Truncate::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	ifstream file1(argument);
	if (!file1) throw SysError_1();
	file1.close();
	ofstream file(argument, ios::trunc);
	file.close();
}