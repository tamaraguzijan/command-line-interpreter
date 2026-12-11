
#include "Touch.h"
Touch::Touch(string arg, string opt) {
	filename = arg;
	option = opt;
}
void Touch::execute(ostream& out) {
	if (!option.empty()) throw SemError_1();
	ifstream file_old(filename);
	if (file_old) {
		cout<<"Filename error: File already exists "<<endl;
	}
	else ofstream file(filename);
}