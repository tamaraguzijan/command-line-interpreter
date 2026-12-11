#include "Prompt.h"
#include "Interpreter.h"
Prompt::Prompt(string arg, string opt){
	argument = arg;
	option = opt;
}
 void Prompt::execute(ostream& out) {
	 if (!option.empty()) throw SemError_1();
	 Interpreter::get_instance()->set_begin(argument);
}