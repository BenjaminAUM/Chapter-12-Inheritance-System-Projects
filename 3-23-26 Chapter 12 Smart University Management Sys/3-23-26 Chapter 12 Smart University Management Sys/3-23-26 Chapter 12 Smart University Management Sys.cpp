// 3-23-26 Chapter 12 Smart University Management Sys
#include <iostream>
#include <string>
using namespace std;

class Person
{
	public:
		string person_name;
		int age;
};

class AcademicInfo
{
	public:
		string department_name;
};

class SportsInfo
{
	public:
		string sport_name;
};

class Student : public Person
{
	public:
		int roll_number;
};

class GraduateStudent : public Student
{
	public:
		string degree_name;
};

class StudentLeader : public GraduateStudent, public SportsInfo, public AcademicInfo
{
	public:
		string leadership_role;
};

class Teacher : public Person, public AcademicInfo
{
	public:
		string subject_name;
};

int main()
{
	//Types for Student Leader & Teacher Created
	StudentLeader student_1;
	Teacher teacher_1;

	//Student Leader Details Inputed
	student_1.person_name = "John";
	student_1.age = 24;
	student_1.department_name = "CSE";
	student_1.roll_number = 102;
	student_1.degree_name = "Masters";
	student_1.sport_name = "BasketBall";
	student_1.leadership_role = "President";

	//Teacher Details Inputed
	teacher_1.person_name = "Dr. Mike";
	teacher_1.age = 45;
	teacher_1.department_name = "ECE";
	teacher_1.subject_name = "Digital Systems";

	//Student Leader Details Outputed
	cout << "====== Student Leader Details ======" << endl;
	cout << "Student Name: " << student_1.person_name << endl;
	cout << "Age: " << student_1.age << endl;
	cout << "Department: " << student_1.department_name << endl;
	cout << "Roll Number: " << student_1.roll_number << endl;
	cout << "Degree: " << student_1.degree_name << endl;
	cout << "Sport: " << student_1.sport_name << endl;
	cout << "Leadership Role: " << student_1.leadership_role << endl;
	cout << "====================================" << endl;

	//Teacher Details Outputed
	cout << "====== Teacher Details ======" << endl;
	cout << "Teacher Name: " << teacher_1.person_name << endl;
	cout << "Age: " << teacher_1.age << endl;
	cout << "Department: " << teacher_1.department_name << endl;
	cout << "Subject: " << teacher_1.subject_name << endl;
	cout << "=============================" << endl;

	return 0;
}