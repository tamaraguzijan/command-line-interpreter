#include <iostream>
#include "Interpreter.h"
using namespace std;

int main() {
	Interpreter* i = Interpreter::get_instance();
	while (true) {
		try {
			i->put_begin();
			i->read_command(&cin);
			i->parse_command();
			i->exec_command();
			i->reset_out_stream();
		}
		catch (const LexiException& l) {
			cout << "Lexical error: " << l.what() << endl;
		}
		catch (const UnknownCommand& c) {
			cout << "Unknown command: " << c.what() << endl;
		}
		catch (const SemException& s) {
			cout << "Mistake in line: " << s.what() << endl;
		}
		catch (const SystemError& se) {
			cout << "Filename error: " << se.what() << endl;
		}
		i->reset_out_stream();
	}
	delete i;
	return 0;
}