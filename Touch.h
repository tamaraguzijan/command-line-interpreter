#pragma once
#include "Command.h"
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>
#include "LexiError.h"
using namespace std;
//Komanda touch
class Touch :public Command
{
public:
	//Constructor
	Touch(string arg = "No arg", string opt="");
	// Command execute override
	virtual void execute(ostream& out) override;

private:
	string filename;
	string option;
};

