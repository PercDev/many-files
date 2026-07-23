#include <iostream>
using namespace std;

void displayUserInputs(int userFirstInput, int userSecondInput){
	cout << "--------- User inputs -------------" << endl;
	cout << "user first input  : " << userFirstInput << endl;
	cout << "user second input : " << userSecondInput << endl;
}

void DisplayResults(int firstNumber, int secondNumber){
	cout<< "swaping two values without using temp variable "<< endl;
	cout << "First number = " << firstNumber << endl;
	cout << "Second number = " << secondNumber<< endl;
}

void performCalculations(int numberOne, int numberTwo){
	numberOne += numberTwo;
	numberTwo = numberOne - numberTwo;
	numberOne -= numberTwo;
	DisplayResults(numberOne, numberTwo);
}

void captureData(){
	double number1, number2;
	

	cout << "Please enter number 1 : ";
	cin >> number1;
	cout << endl;

	cout << "Please enter number 2 : ";
	cin >> number2;
	cout << endl;
	
	displayUserInputs(number1, number2);
	performCalculations(number1, number2);
}

int main() {
	captureData();
    return 0;
}