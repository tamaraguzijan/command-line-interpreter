#include "PipeCommand.h"
#include "Interpreter.h"

PipeCommand::PipeCommand(string argument) : line(argument) {}


void PipeCommand:: parse_commands() {
	string current="";
	bool quotes=false;
	for (char c : line) {
		if (c == '"') {
			quotes = !quotes;
			current += c;
		}
		else if (c == '|' && !quotes) {
			commands.push_back(current);
			current.clear();
		}
		else current += c;
	}
	if (!current.empty()) commands.push_back(current);
}


void PipeCommand::execute(ostream& out) {
	parse_commands();
	Interpreter* i = Interpreter::get_instance();
	stringstream input(commands[0]);
	stringstream output;
	i->read_command(&input);
	i->set_pipe();
	i->parse_command();
	i->set_in_sstream(&output);
	i->set_out_sstream(&output);
	i->exec_command();
	for (string s : commands) {
		if (s == commands[0]) continue;
		if (s == commands[commands.size() - 1]) break;
		input.clear();
		input.str(s);
		i->read_command(&input);
		i->set_pipe();
		i->parse_command();
		output.clear();
		i->exec_command();
	}
	input.clear();
	input.str(commands[commands.size() - 1]);
	i->read_command(&input);
	i->set_pipe();
	i->parse_command();
	i->reset_out_stream();
	i->exec_command();
	i->set_pipe();
}