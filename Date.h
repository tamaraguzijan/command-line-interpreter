#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include "ITime.h"
#include "LexiError.h"
#include <ctime>
using namespace std;
// Date command
class Date:public ITime
{
public:
	//Constructor
	Date(string opt = "");

	//Functions for getting day, month, year
	
	virtual int get_time1() override;
	virtual int get_time2() override; 
	virtual int get_time3() override;

	//Function that setts '/' for output
	virtual char set_char() override; 

	// Command execute override
	virtual void execute(ostream& out) override;
private:
	//Local time
	time_t now = time(nullptr);
	struct tm* local_time = localtime(&now);
	string option;
};

