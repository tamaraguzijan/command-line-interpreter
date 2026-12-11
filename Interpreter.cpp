#include "Interpreter.h"
Interpreter* Interpreter::i = nullptr;
Interpreter* Interpreter::get_instance() {
	if (i == nullptr) i = new Interpreter();
	return i;
}
void Interpreter::set_in_sstream(stringstream* is) {
	ss = is;
}
void Interpreter::set_out_sstream(stringstream* ss) {
	out = ss;
}
string Interpreter:: get_command() {
	return command;
}
ostream* Interpreter::get_out() {
	return out;
}
stringstream* Interpreter::get_ss() {
	return ss;
}
Interpreter::Interpreter(string beginning): 
	begin(beginning), ss(nullptr), 
	batch_out(&cout), out(&cout), pipe(false) {}
void Interpreter::set_begin(string beginning) {
	begin = beginning;
}
void Interpreter::put_begin(){
	cout << begin << " ";
}
void Interpreter::read_command(istream* in) {
	string buffer;
	getline(*in, buffer);
	if (!pipe) {
		if (is_pipe(buffer)) {
			argument = buffer;
			return;
		}
	}
	Parser p = Parser(buffer); 
	p.parse_string();
	command = p.get_command();
	argument = p.get_argument();
	option = p.get_option();
	in_file = p.get_in_file();
	out_file = p.get_out_file();

	append = p.get_append();
	line = p.get_line();
	if ((!in_file.empty()) && (!argument.empty())) throw LexError_4();
	if ((!in_file.empty()) && (argument.empty())) argument = in_file;
	
}

bool Interpreter::is_argumentative(string command) {
	string arg[] = { "wc", "echo", "tr", "head", "prompt"};
	for (string s : arg) {
		if (command == s) return true;
	}
	return false;
}

bool Interpreter::has_out(string command) {
	string arg[] = { "wc","tr", "head", "echo", "date", "time"};
	for (string s : arg) {
		if (command == s) return true;
	}
	return false;
}
bool Interpreter:: is_pipe(string s) {
	bool quotes = false;
	for (char c : s) {
		if (c == '\"') quotes=!quotes;
		if ((c == '|') && !quotes) {
			pipe = true;
			return true;
		}

	}
	return false;
}
void Interpreter::parse_command(){
	if (pipe) return;
	if (is_argumentative(command)) {
		ArgInterpreter* a = new ArgInterpreter(argument,ss);
		a->read_arg();
		argument = a->get_argument();
		delete a;
	}
}
Command* Interpreter::create_command() {
	Command* com = nullptr;
	if (pipe) com = new PipeCommand(argument);
	else if (command == "echo") com = new Echo(argument, option);
	else if (command == "wc") com = new WordCnt(argument, option);
	else if (command == "touch") com = new Touch(argument, option);
	else if (command == "date") com = new Date(option);
	else if (command == "time")	com = new Time(option);
	else if (command == "prompt") com = new Prompt(argument, option);
	else if (command == "truncate") com = new Truncate(argument, option);
	else if (command == "rm") com = new Remove(argument, option);
	else if (command == "tr") com = new Tr(argument, line);
	else if (command == "head") com = new Head(argument, option);
	else if (command == "batch") com = new Batch(argument, option);
	else {
		string suggestion = suggest_command(command);
		throw UnknownCommand(command,suggestion);
	}
	return com;
}
void Interpreter:: output_file(ofstream &file) {
	if (!out_file.empty()) {
		file.open(out_file, append ? ios::app : ios::out);
		out = &file;
		if (command == "batch") batch_out = &file;
	}
}
string Interpreter::suggest_command(string command) {
	for (string c : valid) {
		if (command.substr(0, c.size())==c) {
			return c;
		}
	}
	return "";
}
void Interpreter::exec_command() {
	ofstream file;
	ostream* old_out = out;
	output_file(file);
	Command* com = create_command();
	
	if (com) {
		com->execute(*out);
		if ((out == &cout) && has_out(command)) cout << endl;
	}
	out = old_out;
	delete com;
}
void Interpreter::set_pipe() {
	pipe = false;
}
void Interpreter::reset_out_stream() {
	out = &cout;
	batch_out = &cout;
	pipe = false;
	ss=nullptr;
}
void Interpreter::reset_out_batch() {
	out = batch_out;
}