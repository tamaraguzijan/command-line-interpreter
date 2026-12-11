#include "Remove.h"
Remove::Remove(string arg, string opt): argument(arg), option(opt) {}

void Remove::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	remove(argument.c_str());
}