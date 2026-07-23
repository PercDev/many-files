#include <iostream>
#include <string>

using namespace std;

int main()
{ 
/*
for the loop the condition was set to be out of the  index , so the correction
statment of the condition is i < 3 not i < 4.

from the cin object of getting the input from the user is an array so i have to include[] and user
the i variable index to take in values individual at a time 
also if writing more than one line of statement from a for-loop , its a bust to wrap the stament using the 
{} for scope

After capturing the data , i need another loop which will be used for the access
each element and checking if it meets the critetia of condition and disply it only if the value 
is more than 200

*/
    string prod_name[3];
    double price[3];

    // Prompt user to input products and prices
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter product name: ";
        cin >> prod_name[i];

        cout << "Enter price: R";
        cin >> price[i];
    }

    // Display products costing more than R200
    cout << "\nProducts costing more than R200:\n";

    for (int i = 0; i < 3; i++)
    {
        if (price[i] > 200)
        {
            cout << prod_name[i] << " is expensive!" << endl;
        }
    }

    return 0;
}