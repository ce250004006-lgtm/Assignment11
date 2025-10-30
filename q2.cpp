#include <iostream>

using namespace std;

struct student {

	string name;
	int age;
	char gender;
	string branch;
};

int main(){
	student* students =new student[100];
	for(int i=0;i<100;i++){
		students[i].name="abc";
		students[i].age=18;
		students[i].gender='m';
		students[i].branch="ce";
		
	}
			
	student* students1 =new student[200];
	
	for(int i=0;i<100;i++){
		students1[i].name=students[i].name;
		students1[i].age=students[i].age;
		students1[i].gender=students[i].gender;
		students1[i].branch=students[i].branch;
		
	}
	
	for(int i=100;i<200;i++){
		students1[i].name="abc";
		students1[i].age=18;
		students1[i].gender='m';
		students1[i].branch="cse";
		
	}
	
	delete[] students;
	
	students=students1;
		
	
	for (int i=0; i<200;i++){
	
		cout<<i<< students[i].branch <<endl;
		
	}	
	
}
