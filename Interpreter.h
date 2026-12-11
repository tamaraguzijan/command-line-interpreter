#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include "Command.h"
#include "Echo.h"
#include "Touch.h"
#include "WordCnt.h"
#include "Parser.h"
#include "Date.h"
#include "Time.h"
#include "ArgInterpreter.h"
#include "Prompt.h"
#include "Truncate.h"
#include "Remove.h"
#include "Tr.h"
#include "Head.h"
#include "Batch.h"
#include "PipeCommand.h"
#include "LexiError.h"
using namespace std;

//Class that interprets command lines, one by one

class Interpreter
{
public: 
	//Singleton get_instance() function
	static Interpreter* get_instance();

	//Reading and interpreting command
	void put_begin();
	void read_command(istream* in);
	void parse_command();

	//Setters
	void set_in_sstream(stringstream* is);
	void set_out_sstream(stringstream* ss);
	void set_begin(string beginning);
	void reset_out_stream();
	void reset_out_batch();
	void set_pipe();
	
	//Getters
	string get_command();
	ostream* get_out();
	stringstream* get_ss();
	
	//Command execution
	void exec_command( ); 
	

protected:
	//Constructor
	Interpreter(string beginning = "$");

	//Auxiliary functions
	Command* create_command();
	void output_file(ofstream& f);
	bool is_pipe(string s);
	bool is_argumentative(string command);
	bool has_out(string command);

	//Suggestion for error input
	string suggest_command(string command);
	// Arr of valid commands
	const vector<string>valid  = {"wc", "tr", "head", "echo", "date", 
		"time", "batch", "prompt", "rm", "touch", "truncate"};
	

private:
	static Interpreter* i;
	bool pipe;
	//Parsed command
	string command;
	string line;
	string argument;
	string option;
	string begin;
	string in_file;
	string out_file;
	bool append;

	//Output streams
	ostream *out;
	ostream* batch_out;
	stringstream *ss;
};
