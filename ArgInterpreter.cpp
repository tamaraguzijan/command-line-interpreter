#include "ArgInterpreter.h"
#include <sstream>

ArgInterpreter::ArgInterpreter(string arg, stringstream* s) : argument(arg), ss(s) {}

bool ArgInterpreter:: is_not_literal() {
	if (argument[0] == '"') return false;
	else return true;
}

string ArgInterpreter:: read() {
	ifstream file;
	istream* in = &cin;
	if (!argument.empty()) {
		string filename;
		stringstream s(argument);
		s >> filename;
		file.open(filename);
		if (!file.is_open()) throw SysError_1(); 
		in = &file;
	}
	argument = "";
	if (ss) in = ss;
	read_from_stream(in);
	return argument;

}
void ArgInterpreter::read_from_stream(istream* in) {
	string line;
	while (getline(*in, line)) {
		if (line.empty()) break;
		if (!argument.empty()) argument += "\n";
		argument += line;
	}
	if (in == &cin) argument += '\n';
	cin.clear();
}
string ArgInterpreter::read_arg() {
	if (is_not_literal()) argument = read();
	else {
		int pos = (argument.substr(1)).find('"');
		argument = argument.substr(1, pos);
	}
	return argument;
}
string ArgInterpreter::get_argument() {
	return argument;
}
