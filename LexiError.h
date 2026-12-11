#pragma once
#include <exception>
#include <string>
using namespace std;
class LexiException : public exception {
public:
	LexiException(string msg) : message(msg) {}
	const char* what() const noexcept override { return message.c_str(); }
protected:
	string message;
};
class LexError_1 :public LexiException {
public:
	LexError_1():LexiException("Uneven number of quotes") {
	}
};
class LexError_2 : public LexiException {
public:
	LexError_2():LexiException("Too many redirection characters"){}
};
class LexError_3 : public LexiException {
public:
	LexError_3() :LexiException("Redirection without file") {}
};
class LexError_4 : public LexiException {
public:
	LexError_4() :LexiException("Two possible input streams") {}
};

class UnknownCommand : public exception {
public:
	UnknownCommand(string msg, string suggest) : message(msg), suggestion(suggest) {
		msg1 = build_message();
	}

	const char* what() const noexcept override { return msg1.c_str(); }
	
protected:
	string message;
	string suggestion;
	string msg1;
	string build_message() {
		if (!suggestion.empty()) {
			message += '\n';
			message += "Maybe you meant ";
			message += suggestion;
			message += "?";
		}
		return message;
	}
};
class SemException : public exception {
public:
	SemException(string msg) : message(msg) {}
	const char* what() const noexcept override { return message.c_str(); }
protected:
	string message;
};
class SemError_1 :public SemException {
public:
	SemError_1() : SemException("Option is not allowed"){}
};
class SystemError : public exception {
public:
	SystemError(string msg) : message(msg) {}
	const char* what() const noexcept override { return message.c_str(); }
protected:
	string message;

};
class SysError_1 :public SystemError {
public:
	SysError_1():SystemError("File does not exist"){}
};
class SysError_2 :public SystemError {
public:
	SysError_2() :SystemError("File already exists") {}
};