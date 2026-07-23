#include <iostream>
using namespace std;

class StudentScores
{
private:
    int scores[100];
    int numStudents;

public:
    void inputStudents(){
		cout << "Enter number of students: ";
		cin >> numStudents;
	};
    void inputScores(){
		for(int i=0;i<numStudents;i++)
		{
			cout<<"Enter score "<<i+1<<": ";
			cin>>scores[i];
		}
	};
    int maximumScore(){
		int max=scores[0];

		for(int i=1;i<numStudents;i++)
		{
			if(scores[i]>max)
				max=scores[i];
		}
		return max;
	};
    int minimumScore(){
		int min=scores[0];

		for(int i=1;i<numStudents;i++)
		{
			if(scores[i]<min)
				min=scores[i];
		}
		return min;
	};
	
    double averageScore(){
		int total=0;
		for(int i=0;i<numStudents;i++)
		{
			total+=scores[i];
		}
		return (double)total/numStudents;
	};

    void display(int max){
     cout<<"Maximum score: "<<max<<endl;
	};
	
    void display(int max, int min, double avg){
		cout<<"Maximum : "<<max<<endl;
		cout<<"Minimum : "<<min<<endl;
		cout<<"Average : "<<avg<<endl;
	};
};

int main()
{
    StudentScores student;

    student.inputStudents();

    student.inputScores();

    int max=student.maximumScore();
    int min=student.minimumScore();
    double avg=student.averageScore();

    cout<<"\nBasic View\n";
    student.display(max);

    cout<<"\nDetailed Report\n";
    student.display(max,min,avg);

    return 0;
}
