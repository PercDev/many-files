#include <iostream>
#include <fstream>
#include <string>

using namespace std;

/*
 File handling
 header file : fstream
 open a file , write a content in a file,close file
 create an object which will receive a text file  as an argument
 
 Templates
 Exceptions
 Input valiadation
 
 
 template <typename T>
 return function(T parameter){
	 // code 
 }
 
 template <typename T>
 class ClassName{
	 
 }
*/

void writeFile(){
	ofstream usersFile("test.txt");
	usersFile << "Good Bye!";
	usersFile.close();
}

void readFile(){
	string message;
	ifstream readMyFile("test.txt");
	
	while(getline(readMyFile, message)){
		cout << message;
	}
	
	readMyFile.close();
}


template <typename T> // template in case of a function
T addNumbers(T a, T b){
	return a + b;
}

int addNumbers(int a , int b){
	return a + b;
}

template <typename T>
class Person{
	private:
		T username;
			
	public:
		Person(){
			username= "Unknown";
		};
		Person(T name){
			username = name;
		}
		void showName(){
			cout << "Username : " << username * username << endl;
		}
};

void useOfTernary(){
	try{
		int value = 12;
		string results = value >= 18 ? "Adult" : "Minor"; //Ternary Operator
		cout << results << endl;
		throw(value);
	}catch(int number){
		cout << number << "years old." << endl;
	}
}
// Truthy : and Falsy, false, 0, NaN, undefined, ""
// logical operators: && - and , || - Or, ! - not, !false - true 

int main(){
	try{
		int number;
		cout <<  "Enter number : ";
		while(!(cin >> number)){
			cin.clear();
			cin.ignore(1000,'\n');
			throw(500);
		}
		cout << "The number entered is :" << number << endl;
		
	}catch(...){
		cout << "Sorry the value provided is invalid" << endl;
	}
	
	return 0;
	
}

