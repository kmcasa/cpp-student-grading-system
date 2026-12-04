#include <iostream>
#include <fstream>
#include <string>
using namespace std;

char gradeScale(int grade){
    if(grade >= 90){
        return 'A';
    }
    else if(grade >= 80){
        return 'B';
    }
    else if(grade >= 70){
        return 'C';
    }
    else if(grade >= 60){
        return 'D';
    }
    else{
        return 'F';
    }
    
}

void testGrade(string stdnt[], string answrs[], int count){
    string answerKey = "TFFTFFTTTTFFTFTFTFTT";
    int grade;
    int i;
    int j;
    cout << "****** TEST RESULTS ******" << endl;
    for(i = 0; i < count; ++i){
        grade = 0;
        for(j = 0; j < 20; ++j){
            if(answrs[i][j] == answerKey[j]){
                grade += 2;
            }
            else{
                grade -= 1;
            }
        }
    
        int percentage = (grade * 100) / 40;
        if(percentage < 0){
            percentage = 0;
        }   
    
        cout << "Student: " << stdnt[i] <<  endl;
        cout << "Raw score: " << grade << endl;
        cout << "Answers: " << answrs[i] << endl;
        cout << "Grade: " << gradeScale(percentage) << endl;
        cout << "--------------------" << endl;
    }
}
    
int main() {
    string student[150];
    string testRslts[150];
    int numStudents = 0;

    ifstream inFile;
    inFile.open("classTest.txt");

    if(!inFile){
        cout << "File did not open" << endl;
        return 1;
    }
    
    
        //string part1, part2;
        while(numStudents < 150 && inFile >> student[numStudents]){
            inFile.ignore(1);
            getline(inFile, testRslts[numStudents]);
        
        numStudents++;
    
}

    testGrade(student, testRslts, numStudents);
    
    inFile.close();
    
    
    return 0;
}