#pragma once
#include <filesystem>
#include <fstream>
#include <iostream>
#include "Command.h"
#include "LexiError.h"

using namespace std;

class Remove: public Command
{
public:
	//Constructor
	Remove(string arg = "", string opt = ""); 

	// Command execute override
	virtual void execute(ostream& out) override;
private:
	string option;
	string argument;

};

