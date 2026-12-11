#pragma once
#include <fstream>
#include <string>
#include <iostream>
#include "LexiError.h"
using namespace std;

//Class that interprets arguments.
class ArgInterpreter
{
public:
	//Constructor
	ArgInterpreter(string arg = "", stringstream *s=nullptr);

	
	//Functions for reading argument
	string read();
	void read_from_stream(istream *in);
	string read_arg();

	//Getter for argument
	string get_argument();
protected:

	//Auxiliary function is argument ""
	bool is_not_literal();

private:

	string argument;
	stringstream *ss;
};

