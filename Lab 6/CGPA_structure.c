#include <stdio.h>

// Define a simple structure for Student
struct Student {
	char name[50];
	float marks1, marks2, marks3, marks4, marks5;
	float cgpa;
};

// Function to calculate CGPA
float getCGPA( float M1, float M2 ,float M3,float M4,float M5) {
	return(((M1+M2+M3+M4+M5)/500)*5);
    
}

// Function to print class based on CGPA
void printClass( float CGPA ) {
	if(CGPA >=4.5)
		printf("Class: First Class\n");
	else if(CGPA>=3.5 && CGPA<4.5)
printf("Class: Second Class\n");
	else if(CGPA>=2.5 && CGPA<3.5)
		printf("Class: Third Class\n");
        else if(CGPA<2.5)
		printf("Class: Fail\n");
		
}

int main() {
	struct Student s;
	fgets(s.name, sizeof(s.name), stdin);
	scanf("%f %f %f %f %f", &s.marks1, &s.marks2, &s.marks3, &s.marks4, &s.marks5);
	s.cgpa = getCGPA(s.marks1, s.marks2, s.marks3, s.marks4, s.marks5);
	printf("Transcript\n");
	printf("Name: %s", s.name);
	printf("CGPA: %.2f\n", s.cgpa);
	printClass(s.cgpa);
	return 0;
}
