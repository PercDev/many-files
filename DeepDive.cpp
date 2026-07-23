#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;



// By value vs Reference
// Id- make copies : 991203342454081 John Samuel Kingsly 
// Id card : 991203342454081,, John Samuel King

class Person{
	private:
		const string name;
	public :
	void play(const string& name) const {
		
		cout << " Hand Up " << name << endl;
	}
};



int main()
{  
	Person p1;
	p1.play(12);

	
}