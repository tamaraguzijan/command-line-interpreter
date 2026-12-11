#pragma once
#include <fstream>
#include <iostream>
#include <string>
#include "Command.h"
#include "LexiError.h"
using namespace std;
class Interpreter;
//Command Batch

class Batch: public Command
{
public:
	//Constructor
	Batch(string arg = "", string opt = "");

	// Command execute override
	virtual void execute(ostream& out) override;

private:

	string argument;
	string option;
	
};

