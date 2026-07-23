// Revision : 

//Syntax : language or gramma
//output cout << << endl; using namespace std; #include <iostream> (#) preprocessor
// comment 2: //single /**/ multiple
//variables : container ,rules:
// user inputs : cin  hello world getline(cin, variableName) cin >> variableName 
// Data types : primitive(int, char, bool, double, float) : non-primitive(string,class, array)
// falsy values : 0, false, NaN, Undefined, "", null
// data type conversion : automatic and manual
//operators : arithmatic - BODMAS - expressions - , 1 + 1
// operator asssignment  = , += ,*=, -=, ++, --
// operator logical : and, or, not -> !false = true, || atleast one of the operand must for it to be true
// and && both must be true for it to be true
// operator comparison(bool) : == ,>  , < , <=, >=  , !=

// Highest to lowest priority
/*
1. ()
2. * , / , %
3. + , - 
4. < , > , >= , <=
5. == , !=
6.&& and 
7. || or
8. =

*/

// String is object "Percy" : "Hello".length()
// toUpper(), toLower(), Trim(), Substring(), replace(), indexOf(), lastIndexOf()
//splice(), concat() 

#include <iostream>
#include <string>

using namespace std;

int main(){
	
	string name = "down"; // 55
	cout << name.toupper() << endl; // DOWN
	
	return 0;
}