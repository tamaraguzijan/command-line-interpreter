#pragma once
#include "Command.h"
#include "LexiError.h"
#include <string>
#include <sstream>
#include <iostream>
using namespace std;
//Command WC
class WordCnt :public Command {
public:
	//Constructor
	WordCnt(string arg = "No arg", string option = "");
	// Command execute override
	virtual void execute(ostream& out) override;
private:
	string str;
	string opt;
};

