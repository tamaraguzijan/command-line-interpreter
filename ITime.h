#pragma once
#include "Command.h"
#include <string>
#include <sstream>
#include <iostream>
#include <ctime>;
using namespace std;
//Abstract class for Date and Time
class ITime :public Command
{
public:
	
	virtual int get_time1() = 0;
	virtual int get_time2() = 0;
	virtual int get_time3() = 0;
	virtual char set_char() = 0;

	// Command execute override
	virtual void execute(ostream& out) override; 
};

