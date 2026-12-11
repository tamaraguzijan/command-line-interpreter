#pragma once
#include "Command.h"
#include <iostream>
#include <vector>
#include <sstream>
using namespace std;
class Interpreter;
//Class for pipe commands
class PipeCommand:public Command
{
public:
	//Constructors
	PipeCommand(string argument = "");

	// Command execute override
	virtual void execute(ostream& out) override; 
protected:
	//Auixiliary function
	void parse_commands();
private:

	string line;
	vector<string> commands;
	stringstream ss;

};

