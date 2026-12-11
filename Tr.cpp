#include "Tr.h"
Tr::Tr(string arg, string l) : with(""), argument(arg), line(l) {}

void Tr::execute (ostream& out)  {
	parse_replacement();
	if (what.empty()) return;
	size_t last_pos = 0;
	size_t pos;
	while ((pos = argument.find(what, last_pos)) != string::npos) {
		argument.replace(pos, what.length(), with);
		last_pos = pos + with.length();
	}
	out << argument;
}

void Tr::find_keywords() {
	vector<string> repl;
	stringstream ss(line);
	string r;
	while (getline(ss, r, '"')) repl.push_back(r);
	what = repl[1];
	if (repl.size() > 3) with = repl[3];
}

void Tr::parse_replacement() {
	if (line[0] == '"') {
		size_t pos = line.find('\"', 2);
		line = line.substr(pos + 1);
	}
	else if (line[0] == '-') {
	}
	else {
		size_t pos = line.find(' ', 2);
		line = line.substr(pos + 1);
	}
	find_keywords();
}
