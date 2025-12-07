// Involves OOPs 
// 1. Subject Class - This stores subject details like names, credits, and grade points. Use getter methods to access these details.
/*
2. Student class - This handles the student's name and a list of subjects, and it includes methods to calculate the overall cgpa based on the credit hours and grade points.
Main function - we'll take inputs from the user to collect the subject name, credits for, and grade points, then calculate the cgpa.
*/
#include<bits/stdc++.h>
using namespace std;
class Subject{
    public:
    string subjectname;
    int credit;
    float gradepoint;

    //constructor - assigns values to objects of the class
    Subject(string name, int cr, float gp){
        subjectname=name;
        credit=cr;
        gradepoint=gp;
    }

};

class Student{
    public:
    string name;
    vector<Subject>subjects;
    //constructor

    Student(string studentName){
        name=studentName;
    }
    void addSubject(string subjectName, int credit, float gradepoint){
        Subject newSubject(subjectName, credit, gradepoint); // Object
        subjects.push_back(newSubject);
    }
  // Function to calculate CGPA 
    float calculateCgpa(){
        int totalcredits=0;
        float weightgradepoint = 0;
        for(const Subject & subject:subjects){ // range --- the subject is the instance(type, family) of the class Subject
            totalcredits+=subject.credit;
            weightgradepoint+=subject.credit*subject.gradepoint;

        }
        return (totalcredits>0) ? weightgradepoint/totalcredits : 0; // ternary operator
    }
 
    //Function to display our cgpa
    void displaycgpa(){
        cout<<"student name" <<name<<"\n";
        float cgpa=calculateCgpa();
        cout<<"CGPA "<<cgpa<<"\n";
    }

};

int main(){
   string studentname;
   int numsubs;

   cout <<"Enter student's name: ";
   getline(cin, studentname); // to get every detail of the student in one line. We use cin for only a single input.

   cout <<"Enter the number of subjects: ";
   cin>>numsubs;
   Student student(studentname); // Object 

   for(int i = 0; i<numsubs; i++){
    string subjectname;
    int credit;
    float gradepoint;

    cout<<"Enter the " <<i+1<< " subject's name: ";

    cin.ignore(); // Ignores the new line character. It's a function.
    getline(cin, subjectname);

    cout<<"Enter the credit: ";
    cin>>credit;

    cout<<"Enter the gradepoint: ";
    cin>>gradepoint;
    student.addSubject(subjectname, credit, gradepoint);
   }
   student.displaycgpa();
   return 0;
}

// Feedback : Better than expected