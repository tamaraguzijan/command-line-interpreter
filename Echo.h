#pragma once
#include "Command.h"
#include "LexiError.h"
#include <string>
#include <sstream>
#include <iostream>
#include <fstream>
using namespace std;
// Echo command
class Echo :public Command
{
public:
	//Constructor
	Echo(string arg = "No arg", string opt="");
	// Command execute override
	virtual void execute(ostream& out) override;

private:
	string str;
	string option;
};

