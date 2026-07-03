//? Take input for the number of courses taken by the student.
//? For each course, input the grade and the credit hours.
//? Calculate the total credits and total grade points (grade × credit hours).
//? Compute the GPA for the semester and then the overall CGPA.
//? Display individual course grades and the final CGPA to the user.


#include<iostream>
using namespace std;

class Student_data{
	private:
		string course;
		float grade;
		float credit_h;
		float GPA;
		
	public:
	 void getdata(){
	 cout<<" Enter the course :  ";
	 cin>>course;
	 cout<<" Grade :  ";
	 cin>>grade;
	 cout<<" Enter the credit Hour : ";
	 cin>>credit_h;
	 }	
	 
	 float culculate(){
	 	return grade * credit_h;
	 }
	 
	 float getCreditHour(){
	 	 return  credit_h;
	 }

	 
	 void display()
    {
        cout<<"Course: "<<course<<endl;
        cout<<"Grade Point: "<<grade<<endl;
        cout<<"Credit Hours: "<<credit_h<<endl;
        cout<<endl;
    }
};

int main(){
	Student_data stud[100];
	
	int n;
	cout<<"How many course "<<endl;
	cin>>n;
	
	
	float total_credit_h = 0;
	float total_grade_point = 0;
	
	
	for(int a=0;a<n;a++){
		cout<<" Courses : "<<a+1<<endl;
		stud[a].getdata();
		
	total_credit_h += stud[a].getCreditHour();
	total_grade_point += stud[a].culculate();
		
	cout<<endl;
	}
	
	
	for(int a=0;a<n;a++){
	stud[a].display();
}
	
	float CGPA = total_grade_point / total_credit_h;

    cout<<"Total Credit Hours = "<<total_credit_h<<endl;
    cout<<"Total Grade Points = "<<total_grade_point<<endl;
    cout<<"CGPA = "<<CGPA<<endl;
	
	
	return 0;
}
