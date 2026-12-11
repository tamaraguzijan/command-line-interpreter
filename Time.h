#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include "ITime.h"
#include "LexiError.h"
#include <ctime>
#include <fstream>
using namespace std;

//Command Time
class Time :public ITime
{
public:
	//Constructor
	Time(string opt = "");

	//Getters for yours, minutes, seconds
	virtual int get_time1() override;
	virtual int get_time2() override;
	virtual int get_time3() override;

	//Function that sets ':' for output
	virtual char set_char() override;

	// Command execute override
	virtual void execute(ostream& out) override;
private:
	time_t now = time(nullptr);
	struct tm* local_time = localtime(&now);
	string option;
};

