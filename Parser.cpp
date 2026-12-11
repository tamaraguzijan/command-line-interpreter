#include "Parser.h"
Parser::Parser(string buff) {
	buffer = buff;
	in_file = "";
	out_file = "";
	line = "";
	append = false;
}
void Parser::parse_string() {
	stringstream ss(buffer);
	ss >> command;
	ss.get();
	char c = ss.peek();
	if (c == '-') {
		ss >> option;
		ss.get();
	}
	else option = "";
	getline(ss, argument);
	if (!argument.empty()) find_redirections();
	if (argument.size() > 512) argument = argument.substr(0, 511);
	if (is_special_parse(command)) special_parse();
	
}
bool Parser:: is_special_parse(string command) {
	string arg[] = { "tr" };
	for (string s : arg) {
		if (command == s) return true;
	}
	return false;
}
void Parser::special_parse() {
	if (!option.empty()) {
		line += option;
		line += " ";
	}
	line += argument;
	if (line[0] == '-')  argument = "";
	else {
		argument = argument.substr(0, argument.find(' ') + 1);
	}
}

int Parser::last_valid() {
	bool quotes = false;
	int i = 0;
	int save=-1;
	for (char c : argument) {
		if (((c == '>') || (c == '<')) && quotes) save=i;
		if (c == '"') quotes = !quotes;
		i++;
	}
	if (quotes&&!is_special_parse(command)) throw LexError_1();
	return save;
}

void Parser::find_redirections() {
	int save=last_valid();
	size_t pos = argument.find_first_of("><", save+1);
	if (pos != string::npos) {
		buffer = argument.substr(pos);
		argument = argument.substr(0, pos);
		parse_redirections();
		if (in_file.empty() && out_file.empty()) throw LexError_3();
	}
}
string Parser::get_command() {
	return command;
}
string Parser::get_argument() {
	return argument;
}
string Parser::get_option() {
	return option;
}
string Parser::get_in_file() {
	return in_file;
}
string Parser::get_out_file() {
	return out_file;
}
bool Parser::get_append() {
	return append;
}
string Parser::get_line() {
	return line;
}
void Parser::parse_redirections() {
	stringstream ss(buffer);
	string buff;
	int count=0;
	if (buffer[0] == '>') {
		ss.get();
		count++;
		while (ss.peek() == '>' || ss.peek() == ' ') {
			if (ss.peek() == '>') count++;
			ss.get();
		}
		getline(ss, out_file, '<'); 
		getline(ss, in_file);
	}
	else {
		ss.get();
		getline(ss, in_file, '>');
		count++;
		while (ss.peek() == '>'||ss.peek()==' ') {
			if (ss.peek ()=='>') count++;
			ss.get();
			
		}
		getline(ss, out_file);
	}
	if (count == 2) append = true;
	else if (count > 2) throw LexError_2();
}
