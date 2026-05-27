#include <iostream>
#include "Dictionary.h"

int main() {
	Dictionary d;

	d.ReadText();
	cout << endl;

	d.ShowInfo();
	cout << endl;

	d.PopularWord();
	cout << endl;

	d.SaveResult();
	cout << endl;
}