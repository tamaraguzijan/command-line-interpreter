#pragma once
#include "Command.h"
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

class Tr:public Command
{
public:
	//Constructor
	Tr(string arg = "", string l = ""); 
	// Command execute override
	virtual void execute(ostream& out) override; 

protected:
	//Auxiliary functions
	void parse_replacement();
	void find_keywords();

private:
	string argument;
	string line;
	string what;
	string with;
};

