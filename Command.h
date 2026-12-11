#pragma once
#include <iostream>
//Base class for commands

class Command
{
public:
	virtual ~Command() = default;
	//Virtual execute function
	virtual void execute(std::ostream &out) = 0;
};

