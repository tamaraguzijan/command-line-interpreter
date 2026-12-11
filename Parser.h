#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include "LexiError.h"
using namespace std;
//Parser for input string
class Parser
{
public:
	Parser(string buff = "No str");

	//Main function
	void parse_string();

	//Getters
	string get_command();
	string get_argument();
	string get_option();
	string get_in_file(); 
	string get_out_file(); 
	bool get_append(); 
	string get_line();

protected:
	//Auxiliary functions for parsing
	int last_valid(); 
	bool is_special_parse(string command);
	void parse_redirections();
	void find_redirections();
	void special_parse();

private:
	//Parsed command
	string buffer;
	string command;
	string argument;
	string option;
	string in_file;
	string out_file;
	string line;
	bool append;
};

