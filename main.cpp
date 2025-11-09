//#define _CRT_SECURE_NO_WARNINGS
#include "header.h"


int main() {
	String str1("lppkllo");
	String str2("g,,,oodby");
	//str2 += "pop";
	str1.swap(str2);
	std::cout << str1;

	return 0;
}