#pragma once
#include <iostream>
#include "LexiError.h"
#include <fstream>
#include "Command.h"
using namespace std;
class Truncate: public Command
{
public:
	//Constructor
	Truncate(string arg = "", string opt = ""); 
	// Command execute override
	virtual void execute(ostream& out) override;

private:
	string option;
	string argument;
};

