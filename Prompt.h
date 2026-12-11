#pragma once
#include "Interpreter.h"
#include "Command.h"
#include "LexiError.h"

class Interpreter;
class Prompt : public Command
{
public:
	Prompt(string arg = "", string opt = "");
	virtual void execute(ostream& out) override;

private:
	string argument;
	string option;
};

