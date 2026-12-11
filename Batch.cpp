#include "Batch.h"
#include "Interpreter.h"
#include <fstream>
#include <iostream>
#include <string>
Batch ::Batch (string arg, string opt):argument(arg), option(opt) {}

void Batch::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	ifstream file(argument);
	if (!file) throw SysError_1();
	Interpreter* i = Interpreter::get_instance();
	
	while (true) {
		string line;
		getline(file, line);
		if (line.empty()) break;
		stringstream ss(line);
		i->read_command(&ss);
		if (i->get_command().empty()) break;
		i->parse_command();
		i->exec_command();
		
	
	}
;
}
