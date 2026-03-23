// 3-23-26 Chapter 12 Smart Hospital and Wellness system
#include <iostream>
#include <string>
using namespace std;

class Person
{
	public:
		string person_name;
		int age;
};

class MedicalInfo
{
	public:
		string disease_name;
};

class FitnessInfo
{
	public:
		int daily_step_count;
};

class Patient : public Person
{
	public:
		string patient_id;
};

class InPatient : public Patient
{
	public:
		int room_number;
};

class WellnessPatient : public InPatient, public FitnessInfo
{
	public:
		string diet_plan;
};

class Doctor : public Person
{
	public:
		string specialization;
};

class VisitingDoctor : public Doctor
{
	public:
		string visiting_hours;
};

class HealthAdvisor : public VisitingDoctor, public MedicalInfo
{
	public:
		string advice_note;
};

int main()
{
	//Types for WellnessPatient & HealthAdvisor Created
	WellnessPatient patient_1;
	HealthAdvisor doctor_1;

	//WellnessPatient Details Inputed
	patient_1.person_name = "Ravi";
	patient_1.age = 38;
	patient_1.patient_id = "P210";
	patient_1.room_number = 105;
	patient_1.daily_step_count = 8200;
	patient_1.diet_plan = "Low sugar diet";
	
	//Doctor Details Inputed
	doctor_1.person_name = "Dr. Miller";
	doctor_1.age = 50;
	doctor_1.specialization = "Cardiology";
	doctor_1.visiting_hours = "10 AM to 1 PM";
	doctor_1.disease_name = "Hypertension";
	doctor_1.advice_note = "Reduce salt and walk daily";

	//WellnessPatient Details Outputed
	cout << "========= Patient Info =========" << endl;
	cout << "Patient Name: " << patient_1.person_name << endl;
	cout << "Age: " << patient_1.age << endl;
	cout << "Patient ID: " << patient_1.patient_id << endl;
	cout << "Room Number: " << patient_1.room_number << endl;
	cout << "Daily Step Count: " << patient_1.daily_step_count << endl;
	cout << "Diet Plan: " << patient_1.diet_plan << endl;

	//Validate Patient is active (>= 7000) or inactive (< 7000)
	if (patient_1.daily_step_count >= 7000)
	{
		cout << "Activity Status: Active!" << endl;
	}
	else
	{
		cout << "Activity Status: Inactive!" << endl;
	}
	cout << "================================" << endl;
	
	cout << "====== Health Advisor Details ======" << endl;
	cout << "Advisor Name: " << doctor_1.person_name << endl;
	cout << "Age: " << doctor_1.age << endl;
	cout << "Specialization: " << doctor_1.specialization << endl;
	cout << "Visiting Hours: " << doctor_1.visiting_hours << endl;
	cout << "Disease Focus: " << doctor_1.disease_name << endl;
	cout << "Advice Note: " << doctor_1.advice_note << endl;
	cout << "=====================================" << endl;

	return 0;
}