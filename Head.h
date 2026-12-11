#pragma once
#include "Command.h"
#include "LexiError.h"
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
//Command head
class Head:public Command
{
public:
	//Constructor
	Head(string arg = "", string opt = "");

	// Command execute override
	virtual void execute(ostream& out) override;

protected:
	//Auxiliary function
	void parse_count();

private:
	string argument;
	string option;
	int count;
};

